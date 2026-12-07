/*
 * XREFs of Win32FreePoolWithSessionHint
 * Callers:
 *     AllocateW32ProcessImpl
 * Callees:
 *     W32ExecuteUsingSessionGlobal__lambda_249bc4ecfc0c18c17c3d22e8f3bb9a0d___
 */

__int64 __fastcall Win32FreePoolWithSessionHint(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+40h] [rbp+18h] BYREF

  result = a2;
  if ( a1 )
  {
    v3 = a1;
    v4 = &v3;
    return W32ExecuteUsingSessionGlobal__lambda_249bc4ecfc0c18c17c3d22e8f3bb9a0d_(a2, (_DWORD ***)&v4);
  }
  return result;
}
