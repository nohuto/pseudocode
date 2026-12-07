/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_UpdateDiscInfo(unsigned __int16 *a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  const wchar_t *v4; // rsi
  int v5; // ebp
  int ExistingPrepareDiscInfo; // eax
  unsigned __int16 *v8; // r8
  int v9; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 v10[20]; // [rsp+28h] [rbp-60h] BYREF

  v3 = 0;
  v4 = 0LL;
  v9 = 0;
  v5 = a3;
  if ( a2 )
  {
    ExistingPrepareDiscInfo = CCDBurn::_GetExistingPrepareDiscInfo(a1, v10, a3, &v9);
    v3 = v9;
    v8 = v10;
    if ( !ExistingPrepareDiscInfo )
    {
      v8 = 0LL;
    }
    v4 = v8;
  }
  CCDBurn::_DumpDiscInfo(a1);
  CCDBurn::_StoreDiscInfo(a1, v4, v3, v5);
}
