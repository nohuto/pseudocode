/*
 * XREFs of _lambda_760615a86f7bbdefc07fe0e92a446f56_::_lambda_760615a86f7bbdefc07fe0e92a446f56_ @ 0x18031EB98
 * Callers:
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x180320218 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_DWORD *__fastcall lambda_760615a86f7bbdefc07fe0e92a446f56_::_lambda_760615a86f7bbdefc07fe0e92a446f56_(
        _DWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  *a1 = *a2;
  v4 = (__int64 *)(a1 + 2);
  *v4 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  return a1;
}
