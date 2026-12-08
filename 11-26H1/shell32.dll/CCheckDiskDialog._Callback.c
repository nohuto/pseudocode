/*
 * XREFs of ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 * Callers:
 *     ?s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z
 * Callees:
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 */

char __fastcall CCheckDiskDialog::_Callback(__int64 a1, int a2, int a3, bool *a4)
{
  int v4; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  bool v10; // al
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r14d
  int TimeRemainingText; // edi
  HWND v15; // rcx
  WCHAR *v16; // r9
  WPARAM v17; // r8
  UINT v18; // edx
  bool v19; // al
  int v20; // edx
  int v21; // edx
  int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // r15d
  _DWORD *v25; // r14
  __int64 v26; // rdx
  int v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[176]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v30[256]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = *(_DWORD *)(a1 + 56);
  if ( !v4 )
  {
    CCheckDiskDialog::_ClearTLS((CCheckDiskDialog *)a1);
    return v4;
  }
  *(_DWORD *)(a1 + 40) = -2147418113;
  if ( a2 > 13 )
  {
    v20 = a2 - 14;
    if ( !v20 )
    {
      v26 = *((_QWORD *)a4 + 1);
      if ( v26 )
      {
        SHAnsiToUnicodeCP(1LL, v26, (__int64)v30, 256LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
          (PROPVARIANT *)(a1 + 96),
          v30);
      }
      return v4;
    }
    v21 = v20 - 11;
    if ( !v21 )
    {
      v23 = *(_DWORD *)(a1 + 76);
      v24 = 0;
      if ( *(_DWORD *)a4 < v23 )
      {
        ++*(_DWORD *)(a1 + 80);
      }
      v25 = (_DWORD *)(a1 + 80);
      if ( !v23 && !*v25 )
      {
        SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
      }
      *(_DWORD *)(a1 + 76) = *(_DWORD *)a4;
      if ( *(_DWORD *)(a1 + 84) )
      {
        v24 = (unsigned int)(*(_DWORD *)a4 + 100 * *v25) / *(_DWORD *)(a1 + 84);
        if ( v24 >= 0x64 )
        {
          v24 = 99;
        }
      }
      if ( *(_DWORD *)(a1 + 72) )
      {
        goto LABEL_51;
      }
      v17 = v24;
      v16 = 0LL;
      v18 = 1130;
LABEL_50:
      SendMessageW(*(HWND *)(a1 + 16), v18, v17, (LPARAM)v16);
      goto LABEL_51;
    }
    v22 = v21 - 7;
    if ( !v22 )
    {
      v12 = 28824LL;
      v11 = 28831LL;
      goto LABEL_13;
    }
    if ( v22 != 1 )
    {
      return v4;
    }
    v28[0] = 0;
    CCheckDiskDialog::_OnInUseQueryUser((HWND *)a1, v28);
    LOBYTE(v4) = v28[0];
    v19 = v28[0] != 0;
LABEL_33:
    *a4 = v19;
    *(_DWORD *)(a1 + 120) = 1;
    v10 = *a4;
    goto LABEL_10;
  }
  if ( a2 == 13 )
  {
    v28[0] = 0;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v4 = 1;
    }
    else
    {
      CCheckDiskDialog::_OnNeedRestartQueryUser((HWND *)a1, v28);
      v4 = v28[0];
    }
    v19 = v4 == 1;
    goto LABEL_33;
  }
  if ( !a2 )
  {
    if ( a3 == 24 )
    {
      v13 = *(_DWORD *)a4;
      if ( *((_DWORD *)a4 + 5) )
      {
        TimeRemainingText = CCheckDiskDialog::_GetTimeRemainingText(
                              (CCheckDiskDialog *)a1,
                              100LL * *((unsigned int *)a4 + 5),
                              v30);
        if ( !TimeRemainingText )
        {
          TimeRemainingText = _FormatMessageFromId(0x70C8u, Buffer, 0xAAu, v30);
        }
        goto LABEL_24;
      }
    }
    else
    {
      if ( a3 != 16 )
      {
LABEL_51:
        *(_DWORD *)(a1 + 40) = 0;
        return v4;
      }
      v13 = *(_DWORD *)a4;
    }
    TimeRemainingText = 0;
    Buffer[0] = 0;
LABEL_24:
    if ( !*(_DWORD *)(a1 + 76) && !*(_DWORD *)(a1 + 80) )
    {
      SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
      SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
    }
    v15 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 76) = v13;
    SendMessageW(v15, 0x46Au, v13, 0LL);
    if ( TimeRemainingText )
    {
      goto LABEL_51;
    }
    v16 = Buffer;
    v17 = 0LL;
    v18 = 1132;
    goto LABEL_50;
  }
  v7 = a2 - 6;
  if ( !v7 )
  {
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *(HWND *)(a1 + 16), (LPCWSTR)0x7089, 0LL, 0x30u);
    *(_DWORD *)(a1 + 40) = -2147024891;
    goto LABEL_16;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = 28685LL;
    goto LABEL_12;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    v11 = 28688LL;
LABEL_12:
    v12 = 0LL;
LABEL_13:
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *(HWND *)(a1 + 16), (LPCWSTR)v11, (LPCWSTR)v12, 0x30u);
    *(_DWORD *)(a1 + 40) = -2147467259;
LABEL_16:
    LOBYTE(v4) = 0;
    *(_DWORD *)(a1 + 120) = 1;
    return v4;
  }
  if ( v9 == 1 )
  {
    *(_DWORD *)(a1 + 60) = 0;
    CCheckDiskDialog::_OnCheckDiskComplete((CCheckDiskDialog *)a1, *a4, *((_DWORD *)a4 + 1));
    LOBYTE(v4) = *a4;
    v10 = *a4;
LABEL_10:
    *(_DWORD *)(a1 + 40) = !v10 ? 0x80004005 : 0;
  }
  return v4;
}
