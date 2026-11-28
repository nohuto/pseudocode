/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&___lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_ @ 0x18006E21C
 * Callers:
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18006E720 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const___::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_____lambda_392a94bd42ec3cfe36b07c493ae2847e__const___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 2);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 3);
  a1[4] = a2[2];
  *a1 = &off_1803D2AD0;
  return a1;
}
