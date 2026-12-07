/*
 * XREFs of ??0DXGDOORBELL@@IEAA@PEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memset
 */

DXGDOORBELL *__fastcall DXGDOORBELL::DXGDOORBELL(DXGDOORBELL *this, struct DXGHWQUEUE *a2)
{
  _DWORD *v4; // rax
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  char v9; // al

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  memset((char *)this + 72, 0, 0x40uLL);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *(_QWORD *)this = a2;
  v4 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 16LL) + 16LL) + 3240LL);
  v5 = v4[318];
  v6 = (unsigned int)v4[319];
  v7 = (unsigned int)v4[320];
  *((_QWORD *)this + 1) = v6;
  v8 = v5 & 1;
  if ( (_DWORD)v8 )
  {
    *((_QWORD *)this + 2) = v7;
  }
  v9 = *((_BYTE *)a2 + 149);
  *((_BYTE *)this + 171) = v9;
  if ( v9 )
  {
    if ( !(_DWORD)v6 )
    {
      *((_QWORD *)this + 1) = 4096LL;
      v6 = 4096LL;
    }
    if ( !*((_QWORD *)this + 2) )
    {
      *((_QWORD *)this + 2) = 4096LL;
    }
  }
  if ( !v6 || (_DWORD)v8 && !*((_QWORD *)this + 2) )
  {
    WdLogSingleEntry0(1LL, v8, v7);
    WdLogGlobalForLineNumber = 358;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_SizeInBytes > 0 && (!Caps.Flags.SecondaryDoorbellSupported || _SecondaryDoorbellSizeInBytes > 0)",
      358LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return this;
}
