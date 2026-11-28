/*
 * XREFs of ?TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z @ 0x1802B6C84
 * Callers:
 *     ?CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z @ 0x1802B68AC (-CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z.c)
 *     ?ReadTileItem_UInt32@@YAJPEBGPEAUIPropertyStore@@AEBU_tagpropertykey@@KPEAK@Z @ 0x1802B6BB8 (-ReadTileItem_UInt32@@YAJPEBGPEAUIPropertyStore@@AEBU_tagpropertykey@@KPEAK@Z.c)
 * Callees:
 *     Template_zjqq @ 0x1800FC248 (Template_zjqq.c)
 */

void __fastcall TraceItemReadPropertyFailure(const unsigned __int16 *a1, const struct _tagpropertykey *a2, int a3)
{
  if ( a3 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
    Template_zjqq((__int64)a1, (__int64)a2, a1, (__int64)a2, a2->pid, a3);
}
