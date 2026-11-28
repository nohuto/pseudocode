/*
 * XREFs of ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180178B60
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A5A0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::Read(
        CDUIViewFrame *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  __int64 v6; // rcx
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp-48h] BYREF
  void *v12; // [rsp+38h] [rbp-40h] BYREF

  v6 = *((_QWORD *)this + 27);
  v9 = -2147467259;
  if ( v6 )
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  v11 = 0LL;
  if ( v9 < 0
    && (int)CDUIViewFrame::QueryService(
              (IUnknown **)this - 1,
              (const struct _GUID *)&SID_PerNamespaceIDPropertyBag,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              &v11) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = 0LL;
  if ( v9 < 0
    && (int)CDUIViewFrame::QueryService(
              (IUnknown **)this - 1,
              &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              &v12) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v12 + 24LL))(
           v12,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
