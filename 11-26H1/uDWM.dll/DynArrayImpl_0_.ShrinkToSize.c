/*
 * XREFs of ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 * Callers:
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_ReleasePreviousDesktopComponents@CVirtualDesktopSwitch@@AEAAXXZ
 *     ?CleanupThemeStatics@CTopLevelWindow@@SAXXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?Initialize@CImmersiveState@@AEAAJ_K@Z
 *     ?Reset@CAnimationResource@@UEAAJXZ
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

void __fastcall DynArrayImpl<0>::ShrinkToSize(__int64 a1, unsigned int a2)
{
  void *v2; // r9
  void *v4; // rcx
  unsigned __int64 v5; // r8
  int v6; // eax
  LPVOID v7; // rax

  v2 = *(void **)(a1 + 8);
  v4 = *(void **)a1;
  if ( v4 != v2 )
  {
    v5 = a2 * (unsigned __int64)*(unsigned int *)(a1 + 24);
    if ( v5 <= 0xFFFFFFFF )
    {
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 16) )
      {
        memcpy_0(v2, v4, (unsigned int)v5);
        DefaultHeap::Free(*(void **)a1);
        *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
        v6 = *(_DWORD *)(a1 + 16);
LABEL_6:
        *(_DWORD *)(a1 + 20) = v6;
        return;
      }
      v7 = DefaultHeap::Realloc(v4, (unsigned int)v5);
      if ( v7 )
      {
        *(_QWORD *)a1 = v7;
        v6 = *(_DWORD *)(a1 + 24);
        goto LABEL_6;
      }
    }
  }
}
