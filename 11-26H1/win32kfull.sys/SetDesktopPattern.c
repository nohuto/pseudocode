/*
 * XREFs of SetDesktopPattern
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetGlobalDesktopPattern@@YAHPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     GreMarkDeletableBrush
 *     memset_0
 *     RecolorDeskPattern
 */

__int64 __fastcall SetDesktopPattern(__int64 a1, const wchar_t *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 SolidBrush; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  wchar_t v30; // ax
  __int128 *v31; // r9
  __int64 v32; // r10
  __int16 v33; // cx
  wchar_t v34; // dx
  HBITMAP Bitmap; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // [rsp+28h] [rbp-280h]
  __int64 v44; // [rsp+30h] [rbp-278h]
  __int128 v45; // [rsp+40h] [rbp-268h] BYREF
  wchar_t Str2[24]; // [rsp+50h] [rbp-258h] BYREF
  _WORD v47[264]; // [rsp+80h] [rbp-228h] BYREF

  v4 = 0;
  memset_0(v47, 0, 0x208uLL);
  if ( !a2 )
  {
    LODWORD(v44) = 0;
    LODWORD(v43) = 260;
    if ( !(unsigned int)FastGetProfileStringFromIDW(a1, 4LL, 2LL, (__int64)&pszFormat, (__int64)v47, v43, v44) )
    {
      return v4;
    }
    a2 = v47;
  }
  RtlLoadStringOrError(82LL, (__int64)Str2, 20LL, 0LL);
  if ( v47[0] && _wcsicmp(a2, Str2) )
  {
    v30 = *a2;
    v31 = &v45;
    v45 = 0LL;
    v32 = 8LL;
    do
    {
      v33 = 0;
      while ( v30 && (unsigned __int16)(v30 - 48) > 9u )
      {
        v30 = *++a2;
      }
      v30 = *a2;
      if ( *a2 >= 0x30u )
      {
        v34 = *a2;
        do
        {
          if ( v34 > 0x39u )
          {
            break;
          }
          ++a2;
          v33 = v34 + 2 * (5 * v33 - 24);
          v30 = *a2;
          v34 = *a2;
        }
        while ( *a2 >= 0x30u );
      }
      *(_WORD *)v31 = v33;
      v31 = (__int128 *)((char *)v31 + 2);
      --v32;
    }
    while ( v32 );
    Bitmap = (HBITMAP)GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)&v45);
    if ( Bitmap )
    {
      SetGlobalDesktopPattern(Bitmap, v36, v37, v38);
      return (unsigned int)RecolorDeskPattern(v40, v39, v41, v42);
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
    SolidBrush = GreCreateSolidBrush(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21040) + 4572LL));
    if ( SolidBrush )
    {
      v16 = *(_QWORD *)(W32GetUserSessionState(v11, v10, v13, v14) + 21040);
      if ( *(_QWORD *)(v16 + 4704) )
      {
        v24 = W32GetUserSessionState(v16, v15, v17, v18);
        GreMarkDeletableBrush(*(_QWORD *)(*(_QWORD *)(v24 + 21040) + 4704LL));
        v29 = W32GetUserSessionState(v26, v25, v27, v28);
        GreDeleteObject(*(_QWORD *)(*(_QWORD *)(v29 + 21040) + 4704LL));
      }
      GreMarkUndeletableBrush(SolidBrush);
      GreSetBrushOwner(SolidBrush, 0LL);
      *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21040) + 4704LL) = SolidBrush;
    }
  }
  return v4;
}
