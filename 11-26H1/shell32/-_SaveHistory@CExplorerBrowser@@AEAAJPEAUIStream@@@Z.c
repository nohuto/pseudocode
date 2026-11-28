/*
 * XREFs of ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x1801ABEC0
 * Callers:
 *     ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180326910 (-SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  const ITEMIDLIST *v3; // rcx
  UINT v5; // eax
  __int64 v6; // rcx
  HRESULT v7; // ebx
  __int64 v8; // rcx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  ULONG pv; // [rsp+40h] [rbp-30h] BYREF
  ULONG cb[4]; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v17; // [rsp+54h] [rbp-1Ch]

  v17 = 0LL;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
  *(_OWORD *)cb = 0LL;
  pv = 28;
  v5 = ILGetSize(v3);
  v6 = *((_QWORD *)this + 37);
  cb[0] = v5;
  v13 = 0LL;
  if ( v6 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 120LL))(
           v6,
           0LL,
           &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
           &v13) >= 0 )
    {
      v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
      v14 = 0LL;
      if ( (**v10)(v10, &GUID_87d605e0_c511_11cf_89a9_00a0c9054129, &v14) >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v13 + 24LL))(v13, &cb[1]);
        v12 = HIDWORD(v17);
        if ( v11 >= 0 )
          v12 = 1;
        HIDWORD(v17) = v12;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  v7 = IStream_Write(a2, &pv, pv);
  if ( v7 < 0 )
    goto LABEL_3;
  v7 = IStream_Write(a2, *((const void **)this + 39), cb[0]);
  if ( v7 < 0 )
    goto LABEL_3;
  v8 = v13;
  if ( v13 && HIDWORD(v17) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v13 + 40LL))(v13, a2);
LABEL_3:
    v8 = v13;
  }
  v13 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v7;
}
