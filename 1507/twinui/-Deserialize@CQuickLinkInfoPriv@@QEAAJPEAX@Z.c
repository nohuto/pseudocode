/*
 * XREFs of ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x18046F968
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x18046F4A0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18053FFF8 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Deserialize(CQuickLinkInfoPriv *this, void *a2)
{
  int v2; // ebx

  v2 = DeserializeQuickLink(a2, (CQuickLinkInfoPriv *)((char *)this + 8));
  if ( v2 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids, v2);
  }
  return (unsigned int)v2;
}
