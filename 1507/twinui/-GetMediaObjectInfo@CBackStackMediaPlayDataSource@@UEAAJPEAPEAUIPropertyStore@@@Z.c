/*
 * XREFs of ?GetMediaObjectInfo@CBackStackMediaPlayDataSource@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801FB1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaObjectInfo(
        CBackStackMediaPlayDataSource *this,
        struct IPropertyStore **a2)
{
  unsigned int v3; // ebx

  v3 = AgileGitPtr::CopyLocal(
         (CBackStackMediaPlayDataSource *)((char *)this + 56),
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 11LL, &WPP_9d6c808795470dba4a115aec5086a52b_Traceguids, this, v3);
  }
  return v3;
}
