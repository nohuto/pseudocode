/*
 * XREFs of ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1802C4CB0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802C9C3C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802D53EC (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180230C30 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1802C27E0 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1802C29DC (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1802CAAA4 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ??1CUdfFormatter@@AEAA@XZ @ 0x1803CAB00 (--1CUdfFormatter@@AEAA@XZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x1803CAB74 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 *     ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x1803CB2A4 (-Initialize@CUdfFormatter@@AEAAJH@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A6B54 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUdfFormatter::ShowPrepareDiscDialog(HWND a1, int a2, int a3)
{
  __int64 v4; // rdi
  int v6; // r14d
  int v7; // r15d
  unsigned int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // rsi
  unsigned int i; // ebx
  int v12; // eax
  int v13; // eax
  int v15; // [rsp+30h] [rbp-99h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-91h] BYREF
  __int128 v17; // [rsp+40h] [rbp-89h]
  int v18; // [rsp+50h] [rbp-79h]
  __int64 v19; // [rsp+58h] [rbp-71h]
  void **v20; // [rsp+60h] [rbp-69h] BYREF
  CFormatEngine *v21; // [rsp+68h] [rbp-61h]
  int v22; // [rsp+70h] [rbp-59h]
  __int64 v23; // [rsp+78h] [rbp-51h]
  int v24; // [rsp+80h] [rbp-49h]
  unsigned __int16 v25[18]; // [rsp+84h] [rbp-45h] BYREF
  int v26; // [rsp+A8h] [rbp-21h]
  int v27[3]; // [rsp+ACh] [rbp-1Dh] BYREF
  __int64 v28; // [rsp+B8h] [rbp-11h]
  __int64 v29; // [rsp+C0h] [rbp-9h]
  __int16 v30; // [rsp+C8h] [rbp-1h]
  __int64 v31; // [rsp+D0h] [rbp+7h]

  v4 = a2;
  v6 = 1;
  do
  {
    v7 = 0;
    v8 = 1;
    lParam = 0xFFFFFFFFLL;
    v17 = 0LL;
    v18 = 0;
    v19 = 0LL;
    if ( (int)CUdfFormatter::Initialize((CUdfFormatter *)&lParam, v4) >= 0 )
    {
      v15 = 0;
      if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(v4, 0LL, 0, v9, 0LL, &v15) >= 0 )
        v8 = v15 != 0;
      if ( !a3 && v8 )
        v6 = 0;
      v10 = v17;
      for ( i = 0; ; ++i )
      {
        v12 = 0;
        if ( i >= *(_DWORD *)(v10 + 856) )
          break;
        if ( !StrCmpICW((LPCWSTR)(*(_QWORD *)(v10 + 848) + 136LL + 208LL * i), L"UDF") )
        {
          v12 = 1;
          break;
        }
      }
      v20 = &CPrepareDiscDialog::`vftable';
      v21 = (CFormatEngine *)v17;
      v22 = v4;
      v23 = 0LL;
      v26 = v12;
      v27[0] = 0;
      v27[1] = v6;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v31 = 0LL;
      v6 = 1;
      _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
      v24 = 1;
      v25[0] = 0;
      v15 = 0;
      CDBurn_MediaSupportedForBurn(v4, v27, &v15);
      v13 = CPrepareDiscDialog::Show(
              (CPrepareDiscDialog *)&v20,
              a1,
              (HWND *)&CUdfFormatter::s_rghwndCurrentWindowForDrives[v4]);
      v8 = v24;
      if ( v13 == 1 && v24 == 2 )
      {
        v8 = CUdfFormatter::DoFormat((int *)&lParam, v25, v30);
        if ( !v8 )
        {
          if ( HIDWORD(lParam) )
          {
            v7 = 1;
            CDBurn_SetHardwareCompatibilityWithUDF(v4, 0);
          }
        }
      }
      v20 = &CPrepareDiscDialog::`vftable';
      CFormatEngine::Release(v21);
    }
    CUdfFormatter::~CUdfFormatter((CUdfFormatter *)&lParam);
  }
  while ( v7 );
  return v8;
}
