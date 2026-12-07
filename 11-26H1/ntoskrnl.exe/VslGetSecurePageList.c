/*
 * XREFs of VslGetSecurePageList
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlIterateSecurePagesForHibernation
 *     HvlpGetEncryptedDataFromSecureKernel
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslGetSecurePageList(unsigned __int8 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  char v4; // di
  __int64 v5; // rbx
  __int64 result; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+28h] [rbp-41h]
  char v11; // [rsp+30h] [rbp-39h]
  int v12; // [rsp+31h] [rbp-38h]
  __int16 v13; // [rsp+35h] [rbp-34h]
  char v14; // [rsp+37h] [rbp-32h]
  int v15; // [rsp+38h] [rbp-31h]

  v4 = a2;
  v5 = a1;
  memset_0(v9, 0, 0x68uLL);
  v12 = *(_DWORD *)((char *)&a2 + 1);
  v13 = *(_WORD *)((char *)&a2 + 5);
  v14 = HIBYTE(a2);
  v10 = v5;
  v11 = v4;
  result = VslpEnterIumSecureMode(2u, 2050, 0, (__int64)v9);
  if ( (int)result >= 0 )
  {
    *a4 = v11;
    if ( a3 )
    {
      *a3 = v15;
    }
  }
  return result;
}
