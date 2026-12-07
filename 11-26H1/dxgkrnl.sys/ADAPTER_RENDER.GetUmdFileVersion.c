/*
 * XREFs of ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 *     ?GetUMDFileName@ADAPTER_RENDER@@AEBAJW4_KMTUMDVERSION@@AEAU_UNICODE_STRING@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetUmdFileVersion(union _LARGE_INTEGER *this, union _LARGE_INTEGER *a2)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  int UMDFileName; // eax
  const WCHAR *Buffer; // r14
  unsigned __int64 MaximumLength; // r12
  size_t v10; // rbx
  size_t v11; // rdi
  int FileVersion; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  size_t v16; // rbx
  unsigned __int16 v17; // di
  __int64 v18; // rbx
  int v19; // eax
  UNICODE_STRING Destination; // [rsp+50h] [rbp-28h] BYREF
  struct _UNICODE_STRING Src; // [rsp+60h] [rbp-18h] BYREF
  int v22; // [rsp+C0h] [rbp+48h] BYREF

  v22 = 0;
  Destination = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3991;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFileVersion != NULL", 3991LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( this[90].QuadPart != -1 )
  {
    LODWORD(v4) = 0;
LABEL_5:
    *a2 = this[90];
    goto LABEL_6;
  }
  v6 = 0;
  Src = 0LL;
  while ( 1 )
  {
    UMDFileName = ADAPTER_RENDER::GetUMDFileName((ADAPTER_RENDER *)this, v6, &Src);
    Buffer = Src.Buffer;
    if ( UMDFileName >= 0 && Src.Length && (Src.Length != 4 || *(_DWORD *)Src.Buffer != 4063292) )
    {
      break;
    }
    if ( ++v6 >= 6 )
    {
      if ( v6 == 6 )
      {
        LODWORD(v4) = -1073741811;
        goto LABEL_6;
      }
      break;
    }
  }
  MaximumLength = Src.MaximumLength;
  v10 = (unsigned __int64)Src.MaximumLength >> 1;
  v11 = 2 * wcsnlen(Src.Buffer, v10);
  if ( v11 >= MaximumLength )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4028;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Size < UmdDriverName.MaximumLength",
      4028LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Destination.MaximumLength = v11 + 12;
  Destination.Length = 0;
  Destination.Buffer = (wchar_t *)operator new[]((unsigned __int16)(v11 + 12), 0x4B677844u, POOL_FLAG_PAGED);
  if ( !Destination.Buffer )
  {
    LODWORD(v4) = -1073741801;
    WdLogSingleEntry1(6LL, this[2].QuadPart);
    WdLogGlobalForLineNumber = 4039;
LABEL_35:
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for the user mode driver name string on adapter 0x%I64x.",
      this[2].QuadPart,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_6;
  }
  RtlAppendUnicodeToString(&Destination, L"\\??\\");
  RtlAppendUnicodeToString(&Destination, Buffer);
  FileVersion = DxgkpGetFileVersion(&Destination, this + 90, &v22);
  LODWORD(v4) = FileVersion;
  if ( FileVersion >= 0 )
  {
    goto LABEL_5;
  }
  if ( FileVersion == v22 )
  {
    WdLogNewEntry5_WdTrace(v14, v13, v15);
    WdLogGlobalForLineNumber = 4059;
    v16 = wcsnlen(Buffer, v10);
    if ( 2 * v16 >= MaximumLength )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4065;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Size < UmdDriverName.MaximumLength",
        4065LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v17 = 2 * v16 + 56;
    Destination.Length = 0;
    Destination.MaximumLength = v17;
    if ( Destination.Buffer )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Destination.Buffer);
      v17 = Destination.MaximumLength;
      Destination.Buffer = 0LL;
    }
    Destination.Buffer = (wchar_t *)operator new[](v17, 0x4B677844u, POOL_FLAG_PAGED);
    if ( Destination.Buffer )
    {
      RtlAppendUnicodeToString(&Destination, L"\\Systemroot\\System32\\");
      RtlAppendUnicodeToString(&Destination, Buffer);
      v18 = v16 & 0x7FFFFFFFFFFFFFFFLL;
      if ( v18 )
      {
        while ( Buffer[v18 - 1] != 46 )
        {
          if ( !--v18 )
          {
            goto LABEL_24;
          }
        }
      }
      else
      {
LABEL_24:
        RtlAppendUnicodeToString(&Destination, L".DLL");
      }
      v19 = DxgkpGetFileVersion(&Destination, this + 90, 0LL);
      v4 = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry2(2LL, this[2].QuadPart, v19);
        WdLogGlobalForLineNumber = 4123;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to open the user mode driver DLL on adapter %I64d (ntStatus = %I64d).",
          this[2].QuadPart,
          v4,
          0LL,
          0LL,
          0LL);
        goto LABEL_6;
      }
      goto LABEL_5;
    }
    LODWORD(v4) = -1073741801;
    WdLogSingleEntry1(6LL, this[2].QuadPart);
    WdLogGlobalForLineNumber = 4083;
    goto LABEL_35;
  }
LABEL_6:
  if ( Destination.Buffer )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Destination.Buffer);
  }
  return (unsigned int)v4;
}
