/*
 * XREFs of HvlpEndSecurePageListIteration
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlIterateSecurePagesForHibernation
 *     HvlpGetEncryptedDataFromSecureKernel
 * Callees:
 *     __security_check_cookie
 *     HvlpGetPageListIterator
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

_BYTE *__fastcall HvlpEndSecurePageListIteration(int a1, void *a2, unsigned int *a3)
{
  _BYTE *result; // rax
  _BYTE *v7; // rbx
  unsigned int v8; // edi
  _BYTE v9[8]; // [rsp+20h] [rbp-A8h] BYREF
  _BOOL8 v10; // [rsp+28h] [rbp-A0h]
  size_t Size; // [rsp+30h] [rbp-98h]

  result = HvlpGetPageListIterator(a1);
  v7 = result;
  if ( result[2] )
  {
    v8 = 0;
    memset_0(v9, 0, 0x68uLL);
    v10 = a1 == 0;
    if ( (int)VslpEnterIumSecureMode(2u, 2049, 0, (__int64)v9) >= 0 )
    {
      v8 = Size;
    }
    if ( a3 && v8 <= *a3 )
    {
      *a3 = v8;
      if ( v8 )
      {
        memmove(a2, *((const void **)v7 + 1), v8);
      }
    }
    result = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *(_WORD *)v7 = 0;
    *(_WORD *)(v7 + 3) = 0;
    v7[2] = 0;
  }
  return result;
}
