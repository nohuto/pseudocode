/*
 * XREFs of SpcDetectKvaLeakage
 * Callers:
 *     KiDetectKvaLeakage
 * Callees:
 *     RtlGetCpuMaxPhysicalBits
 *     RtlGetProcessorSignature
 *     SpcIsFbClearSupported
 *     SpcIsHyperVCr3RspErrataPresent
 */

char __fastcall SpcDetectKvaLeakage(ULONG_PTR BugCheckParameter2, _BYTE *a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rcx
  __int64 v6; // r8
  __int64 v15; // rdx
  char v16; // dl
  int v18[8]; // [rsp+30h] [rbp-20h] BYREF
  char v19; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+38h] BYREF

  v2 = (unsigned int)BugCheckParameter2;
  v19 = 0;
  v18[0] = 0;
  v20 = 0;
  LOBYTE(_RAX) = RtlGetProcessorSignature(&v19, v18, (int *)&v20, 0LL);
  if ( v19 == 2 )
  {
    if ( v18[0] == 6 && v20 <= 0x36 )
    {
      LOBYTE(_RAX) = v20;
      v5 = 0x6000C010000000LL;
      if ( _bittest64((const __int64 *)&v5, v20) )
      {
        goto LABEL_16;
      }
    }
  }
  else if ( v19 != 3 || v18[0] == 6 && v20 == 13 )
  {
    goto LABEL_16;
  }
  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 7 )
  {
    goto LABEL_36;
  }
  _RAX = 7LL;
  __asm { cpuid }
  if ( (_RDX & 0x20000000) == 0
    || (_RAX = __readmsr(0x10Au), v15 = (unsigned __int64)HIDWORD(_RAX) << 32, (_RAX & 1) == 0) )
  {
LABEL_36:
    if ( !(_DWORD)v2 )
    {
LABEL_28:
      if ( !SpcKvaLeakage )
      {
        SpcKvaLeakage = 2;
      }
      goto LABEL_30;
    }
LABEL_37:
    if ( !SpcKvaLeakage )
    {
      KeBugCheckEx(0x5Du, 0x4B56414CuLL, 0LL, 0LL, 0LL);
    }
    goto LABEL_30;
  }
  KiMicrocodeTrackerEnabled = 1;
  v5 = KeFeatureBits2 & 0x380000;
  if ( (KeFeatureBits2 & 0x380000) == 0x380000 )
  {
    LOBYTE(_RAX) = (KeFeatureBits2 & 0x28) == 8;
  }
  else
  {
    LOBYTE(v15) = (KeFeatureBits2 & 0x28) == 8;
    LOBYTE(_RAX) = SpcIsFbClearSupported(v5, v15, v6);
    LOBYTE(_RAX) = v16 | _RAX;
  }
  if ( (_BYTE)_RAX )
  {
    if ( !(_DWORD)v2 )
    {
      SpcKvaLeakage = 1;
      goto LABEL_28;
    }
    goto LABEL_37;
  }
LABEL_16:
  if ( *a2 )
  {
    SpcKvaLeakage = 1;
  }
  else if ( (_DWORD)v2
         || (LODWORD(_RAX) = SpcIsHyperVCr3RspErrataPresent(v5), (_DWORD)_RAX)
         || a2[4]
         || !a2[2] && !a2[1] )
  {
    if ( !SpcKvaLeakageSimulated )
    {
      return _RAX;
    }
  }
  else
  {
    SpcKvaLeakageSimulated = 1;
  }
LABEL_30:
  if ( v19 != 2 || (KeFeatureBits2 & 0x10) != 0 )
  {
    if ( !(_DWORD)v2 )
    {
      SpcImplementedPhysicalBits = -1;
    }
  }
  else
  {
    LODWORD(_RAX) = RtlGetCpuMaxPhysicalBits();
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)_RAX != SpcImplementedPhysicalBits && !SpcKvaLeakageSimulated )
      {
        KeBugCheckEx(0x5Du, 0x4C315446uLL, v2, (int)_RAX, SpcImplementedPhysicalBits);
      }
    }
    else
    {
      SpcImplementedPhysicalBits = _RAX;
    }
  }
  return _RAX;
}
