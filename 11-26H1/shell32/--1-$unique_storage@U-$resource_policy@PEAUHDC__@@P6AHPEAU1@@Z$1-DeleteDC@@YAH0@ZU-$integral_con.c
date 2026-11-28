/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801DB778
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18010D128 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801DB76C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@.c)
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z @ 0x1802F4690 (-RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803DFFF0 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>(
        HDC *a1)
{
  HDC v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteDC(v1);
  return result;
}
