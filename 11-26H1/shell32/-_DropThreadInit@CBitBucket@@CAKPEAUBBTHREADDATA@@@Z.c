/*
 * XREFs of ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18040D4E0
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040D3B0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_DropThreadInit(struct BBTHREADDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r14
  int v5; // edi
  unsigned int v6; // ebx
  __int16 v8; // [rsp+20h] [rbp-39h] BYREF
  int v9; // [rsp+22h] [rbp-37h]
  __int16 v10; // [rsp+26h] [rbp-33h]
  __int64 v11; // [rsp+28h] [rbp-31h]
  int v12; // [rsp+30h] [rbp-29h]
  int v13; // [rsp+34h] [rbp-25h]
  __int64 v14; // [rsp+38h] [rbp-21h]
  STGMEDIUM v15; // [rsp+40h] [rbp-19h] BYREF
  __int128 v16; // [rsp+58h] [rbp-1h] BYREF
  LPVOID pv[2]; // [rsp+68h] [rbp+Fh]

  v12 = 1;
  v14 = 1LL;
  v8 = 15;
  v2 = *((_QWORD *)a1 + 2);
  v9 = 0;
  v10 = 0;
  v3 = -1LL;
  memset(&v15, 0, sizeof(v15));
  v11 = 0LL;
  v13 = -1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v2 + 24LL))(v2, &v8, &v15) >= 0 )
  {
    v16 = 0LL;
    LODWORD(v16) = 32;
    *(_OWORD *)pv = 0LL;
    if ( (unsigned int)DragQueryInfo(v15.hBitmap, &v16) )
    {
      v4 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v4 + 128LL))(v4, pv[0]) )
        goto LABEL_8;
      v5 = 8;
      if ( pv[0] )
      {
        do
          ++v3;
        while ( *((_WORD *)pv[0] + v3) );
        if ( !*((_WORD *)pv[0] + v3 + 1) && (unsigned int)PathIsShortcutToProgram() )
LABEL_8:
          v5 = 1;
      }
      v6 = v5 | 0x10;
      if ( (DataObj_GetDWORD(*((struct IDataObject **)a1 + 2), word_180723F04, 0) & 8) == 0 )
        v6 = v5;
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v4 + 112LL))(v4, pv[0], 0LL) )
        TransferDelete(*((_QWORD *)a1 + 1), v15.hBitmap, v6);
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      CoTaskMemFree(pv[0]);
    }
    ReleaseStgMedium(&v15);
  }
  return 0LL;
}
