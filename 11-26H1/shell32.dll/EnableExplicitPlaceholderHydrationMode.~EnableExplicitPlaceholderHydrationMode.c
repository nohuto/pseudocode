/*
 * XREFs of ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     _CRichPreviewBackgroundThreadData::_DoLoadFile_::_1_::dtor$0
 * Callees:
 *     CfSetThreadExplicitHydrationMode
 */

void __fastcall EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode(
        EnableExplicitPlaceholderHydrationMode *this)
{
  CfSetThreadExplicitHydrationMode(0);
}
