/*
 * XREFs of ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803AB100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEBQEAVCObservableItem@@@Z @ 0x1803A40A4 (--$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1803A87DC (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x1803ADC8C (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803AE954 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 */

__int64 __fastcall CObservableItem::SetItem(CObservableItem *this, struct IItem *a2)
{
  __int64 *v4; // rcx
  unsigned int v5; // esi
  int v6; // eax
  int v7; // ebx
  bool v8; // r13
  CObservableItem *v9; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF

  if ( !*((_QWORD *)this + 16) )
    goto LABEL_6;
  v4 = (__int64 *)((char *)this + 144);
  if ( *v4 )
  {
    *(_QWORD *)(*v4 + 40) = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v4);
  }
  v5 = *((_DWORD *)this + 46);
  if ( !v5
    || (v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 104LL))(*((_QWORD *)this + 16), v5),
        *((_DWORD *)this + 46) = 0,
        v7 = v6,
        v6 >= 0) )
  {
LABEL_6:
    v8 = *((_QWORD *)this + 16) != 0LL;
    if ( *((struct IItem **)this + 16) != a2 )
    {
      *(_QWORD *)SecuritySet = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(SecuritySet);
      *(_QWORD *)SecuritySet = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = a2;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
    if ( v8 && !(unsigned int)IsItemAGroup(a2) )
      CObservableItem::_TryRealizeItemsGroup((CObservableItem *)((char *)this - 8));
    v9 = (CObservableItem *)((char *)this - 8);
    *(_QWORD *)SecuritySet = (char *)this - 8;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 18);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem * const>(
           (__int64 *)this + 18,
           (__int64 *)SecuritySet);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 16) + 96LL))(
             *((_QWORD *)this + 16),
             *((_QWORD *)this + 18),
             (char *)this + 184);
      if ( v7 < 0 )
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 18);
      else
        v7 = (*(__int64 (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
      v9 = *(CObservableItem **)SecuritySet;
    }
    if ( !v8 )
      CObservableItem::_SendItemChangedNotification(v9);
  }
  return (unsigned int)v7;
}
