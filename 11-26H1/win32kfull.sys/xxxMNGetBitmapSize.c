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
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  struct tagMENU *v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rcx
  __int128 v21; // xmm1
  __int64 v22; // rcx
  int v23; // eax
  int v24; // edx
  __int64 v25; // [rsp+20h] [rbp-51h] BYREF
  int v26; // [rsp+28h] [rbp-49h]
  int v27; // [rsp+2Ch] [rbp-45h]
  int v28; // [rsp+30h] [rbp-41h]
  __int64 v29; // [rsp+38h] [rbp-39h]
  __int64 v30; // [rsp+40h] [rbp-31h]
  __int64 v31; // [rsp+48h] [rbp-29h]
  int v32; // [rsp+50h] [rbp-21h]
  char v33[4]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v34; // [rsp+5Ch] [rbp-15h]
  __int128 v35; // [rsp+6Ch] [rbp-5h]

  memset_0(&v25, 0, 0x70uLL);
  v9 = *(_QWORD *)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 104LL) != -1 )
  {
    return 0LL;
  }
  v25 = 1LL;
  v26 = *(_DWORD *)(v9 + 8);
  v27 = 0;
  v28 = *(_DWORD *)(GetDpiServerInfoForDpi(a4) + 36);
  v13 = *(_QWORD *)a2;
  v29 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
  if ( (*(_DWORD *)v13 & 0x100) != 0 || *(_QWORD *)(v13 + 96) == -1LL && a3 )
  {
    xxxSendMessage(a3, 44LL, 0LL, &v25);
    v20 = (__int64)a1[2];
    if ( !v20 )
    {
      v20 = **a1;
    }
    if ( !MNIspItemValid(v20, a2) )
    {
      return 0LL;
    }
  }
  v14 = (struct tagMENU *)a1[2];
  if ( !v14 )
  {
    v14 = (struct tagMENU *)**a1;
  }
  if ( !(unsigned int)MNIsUAHMenu(v14, v10, v11, v12) || !a3 )
  {
    goto LABEL_27;
  }
  v15 = a1[2];
  if ( v15 )
  {
    v16 = a1[2];
    v17 = (__int64)v16;
    goto LABEL_10;
  }
  v16 = a1[2];
  v17 = (__int64)v16;
  v15 = (__int64 *)**a1;
  if ( v15 )
  {
LABEL_10:
    v30 = *v15;
    goto LABEL_11;
  }
  v30 = 0LL;
LABEL_11:
  v31 = a5;
  v32 = *(_DWORD *)(v15[5] + 40);
  if ( !v16 )
  {
    v17 = **a1;
  }
  MNInitUAHMenuItem(v17, a2, (__int64)v33);
  xxxSendMessage(a3, 148LL, 0LL, &v25);
  v18 = (__int64)a1[2];
  if ( !v18 )
  {
    v18 = **a1;
  }
  if ( !MNIspItemValid(v18, a2) )
  {
    return 0LL;
  }
  v21 = v35;
  *(_OWORD *)(a2 + 52) = v34;
  *(_OWORD *)(a2 + 68) = v21;
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1) != 0 )
  {
    v22 = (__int64)a1[2];
    if ( !v22 )
    {
      v22 = **a1;
    }
    v23 = MNUpdateUAHMaxPopupWidths(v22, a2);
    v24 = v23 + v27;
    goto LABEL_26;
  }
LABEL_27:
  v24 = v27;
LABEL_26:
  result = 1LL;
  *(_DWORD *)(*(_QWORD *)a2 + 104LL) = v24;
  *(_DWORD *)(*(_QWORD *)a2 + 108LL) = v28;
  return result;
}
