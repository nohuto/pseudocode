/*
 * XREFs of ExpGetObjectInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     ObGetObjectInformation
 */

__int64 __fastcall ExpGetObjectInformation(int a1, unsigned __int64 a2, unsigned int a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int ObjectInformation; // ebx
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0;
  v11 = 0LL;
  P = 0LL;
  result = ExLockUserBuffer(a2, a3, KeGetCurrentThread()->PreviousMode, 1, &v11, (struct _MDL **)&P);
  if ( (int)result >= 0 )
  {
    ObjectInformation = ObGetObjectInformation(a1, a2, v11, a3, a4);
    ExUnlockUserBuffer((struct _MDL *)P);
    return ObjectInformation;
  }
  return result;
}
