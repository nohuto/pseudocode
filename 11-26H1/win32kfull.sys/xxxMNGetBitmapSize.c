/*
 * XREFs of ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 * Callees:
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     __security_check_cookie
 *     GetDpiServerInfoForDpi
 *     memset_0
 *     MNInitUAHMenuItem
 *     MNIspItemValid
 *     MNUpdateUAHMaxPopupWidths
 *     xxxSendMessage
 */

__int64 __fastcall xxxMNGetBitmapSize(__int64 **a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagMENU *v13; // rcx
  __int64 *v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int64 v21; // rcx
  int v22; // eax
  int v23; // edx
  __int64 v24; // [rsp+20h] [rbp-51h] BYREF
  int v25; // [rsp+28h] [rbp-49h]
  int v26; // [rsp+2Ch] [rbp-45h]
  int v27; // [rsp+30h] [rbp-41h]
  __int64 v28; // [rsp+38h] [rbp-39h]
  __int64 v29; // [rsp+40h] [rbp-31h]
  __int64 v30; // [rsp+48h] [rbp-29h]
  int v31; // [rsp+50h] [rbp-21h]
  char v32[4]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v33; // [rsp+5Ch] [rbp-15h]
  __int128 v34; // [rsp+6Ch] [rbp-5h]

  memset_0(&v24, 0, 0x70uLL);
  v10 = *(_QWORD *)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 104LL) != -1 )
  {
    return 0LL;
  }
  v24 = 1LL;
  v25 = *(_DWORD *)(v10 + 8);
  v26 = 0;
  v27 = *(_DWORD *)(GetDpiServerInfoForDpi(a4, v9) + 36);
  v12 = *(_QWORD *)a2;
  v28 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
  if ( (*(_DWORD *)v12 & 0x100) != 0 || *(_QWORD *)(v12 + 96) == -1LL && a3 )
  {
    xxxSendMessage(a3, 44LL, 0LL, &v24);
    v19 = (__int64)a1[2];
    if ( !v19 )
    {
      v19 = **a1;
    }
    if ( !MNIspItemValid(v19, a2) )
    {
      return 0LL;
    }
  }
  v13 = (struct tagMENU *)a1[2];
  if ( !v13 )
  {
    v13 = (struct tagMENU *)**a1;
  }
  if ( !(unsigned int)MNIsUAHMenu(v13, v11) || !a3 )
  {
    goto LABEL_27;
  }
  v14 = a1[2];
  if ( v14 )
  {
    v15 = a1[2];
    v16 = (__int64)v15;
    goto LABEL_10;
  }
  v15 = a1[2];
  v16 = (__int64)v15;
  v14 = (__int64 *)**a1;
  if ( v14 )
  {
LABEL_10:
    v29 = *v14;
    goto LABEL_11;
  }
  v29 = 0LL;
LABEL_11:
  v30 = a5;
  v31 = *(_DWORD *)(v14[5] + 40);
  if ( !v15 )
  {
    v16 = **a1;
  }
  MNInitUAHMenuItem(v16, a2, (__int64)v32);
  xxxSendMessage(a3, 148LL, 0LL, &v24);
  v17 = (__int64)a1[2];
  if ( !v17 )
  {
    v17 = **a1;
  }
  if ( !MNIspItemValid(v17, a2) )
  {
    return 0LL;
  }
  v20 = v34;
  *(_OWORD *)(a2 + 52) = v33;
  *(_OWORD *)(a2 + 68) = v20;
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1) != 0 )
  {
    v21 = (__int64)a1[2];
    if ( !v21 )
    {
      v21 = **a1;
    }
    v22 = MNUpdateUAHMaxPopupWidths(v21, a2);
    v23 = v22 + v26;
    goto LABEL_26;
  }
LABEL_27:
  v23 = v26;
LABEL_26:
  result = 1LL;
  *(_DWORD *)(*(_QWORD *)a2 + 104LL) = v23;
  *(_DWORD *)(*(_QWORD *)a2 + 108LL) = v27;
  return result;
}
