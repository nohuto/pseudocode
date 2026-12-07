/*
 * XREFs of KiIntRedirectConnnect
 * Callers:
 *     KiIntSteerChooseInitialTargetProcessors
 * Callees:
 *     KiIntRedirectAllocateObject
 */

__int64 __fastcall KiIntRedirectConnnect(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  result = KiIntRedirectAllocateObject(a3, &v9);
  if ( (int)result >= 0 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      v7 = v9;
      do
      {
        v8 = *(_QWORD *)(a1 + 8 * v6);
        v6 = (unsigned int)(v6 + 1);
        *(_QWORD *)(v8 + 272) = v7;
      }
      while ( (unsigned int)v6 < a2 );
    }
  }
  return result;
}
