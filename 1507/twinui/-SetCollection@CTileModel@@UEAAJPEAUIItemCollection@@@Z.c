/*
 * XREFs of ?SetCollection@CTileModel@@UEAAJPEAUIItemCollection@@@Z @ 0x180113CB0
 * Callers:
 *     ?SetItemCollection@CStartMenuHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180121680 (-SetItemCollection@CStartMenuHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0 (-SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::SetCollection(CTileModel *this, struct IItemCollection *a2)
{
  int v3; // ebp
  int (*v5)(CTileItemDataSource *__hidden, struct IItemCollection *); // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_329396d0_0451_4632_9868_7a36249003d5,
         &v7) < 0
    || (v3 = (*(__int64 (__fastcall **)(__int64, struct IItemCollection *))(*(_QWORD *)v7 + 56LL))(v7, a2), v3 >= 0) )
  {
    v5 = *(int (**)(CTileItemDataSource *__hidden, struct IItemCollection *))(**((_QWORD **)this + 10) + 80LL);
    if ( v5 == CTileItemDataSource::SetCollection )
      CTileItemDataSource::SetCollection(*((CTileItemDataSource **)this + 10), a2);
    else
      ((void (__fastcall *)(_QWORD, struct IItemCollection *))v5)(*((_QWORD *)this + 10), a2);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  return (unsigned int)v3;
}
