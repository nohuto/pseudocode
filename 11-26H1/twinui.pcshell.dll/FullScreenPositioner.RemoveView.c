/*
 * XREFs of ?RemoveView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlLost@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@@std@@YAPEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@00@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall FullScreenPositioner::RemoveView(
        FullScreenPositioner *this,
        struct IUnknown *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 3;
  try
  {
    while ( v6 )
    {
      if ( SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 29) + 8 * v6 - 8), a2) )
      {
        std::_Copy_memmove<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *,enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *>(
          (void *)(*((_QWORD *)this + 29) + 8 * v6),
          *((_QWORD *)this + 30),
          (void *)(*((_QWORD *)this + 29) + 8 * v6 - 8));
        *((_QWORD *)this + 30) -= 8LL;
        break;
      }
      --v6;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F0,
                           (unsigned int)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                           a4);
  }
  return result;
}
