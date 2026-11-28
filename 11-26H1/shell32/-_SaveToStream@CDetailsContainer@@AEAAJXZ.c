/*
 * XREFs of ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x1803BC9AC
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1801ACFA0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_RefreshCurrentVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AEAAXXZ @ 0x1800C4F4C (-_RefreshCurrentVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800C5A3C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z @ 0x180585C00 (-_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDetailsContainer::_SaveToStream(CDetailsContainer *this)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rax
  int v5; // esi
  int PersistStream; // ebx
  unsigned int v7; // r8d
  struct IStream *v8; // rdi
  unsigned int v9; // r8d
  int v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF
  struct IStream *v13; // [rsp+30h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 74) & 0x30000) != 0 )
  {
    v2 = 288LL;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 272);
    v2 = 296LL;
  }
  v3 = *(_DWORD *)((char *)this + v2);
  if ( (*((_DWORD *)this + 82) & 0x30000) != 0 )
  {
    v4 = 320LL;
  }
  else
  {
    CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_RefreshCurrentVisible((__int64)this + 304);
    v4 = 328LL;
  }
  v5 = *(_DWORD *)((char *)this + v4);
  v13 = 0LL;
  PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, 2u, 1, &v13);
  if ( PersistStream >= 0 )
  {
    v12 = v5;
    v11 = v3;
    v8 = v13;
    PersistStream = _WriteFailOnWrongSize(v13, &v11, v7);
    if ( PersistStream >= 0 )
      PersistStream = _WriteFailOnWrongSize(v8, &v12, v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  return (unsigned int)PersistStream;
}
