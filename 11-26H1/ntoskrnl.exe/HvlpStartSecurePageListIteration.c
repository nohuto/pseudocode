/*
 * XREFs of HvlpStartSecurePageListIteration
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlIterateSecurePagesForHibernation
 *     HvlpGetEncryptedDataFromSecureKernel
 * Callees:
 *     __security_check_cookie
 *     HvlpGetPageListIterator
 *     HvlpSetupPageListIteration
 *     memset_0
 *     MmGetPhysicalAddress
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall HvlpStartSecurePageListIteration(
        int a1,
        unsigned int a2,
        char *a3,
        void *a4,
        unsigned int a5,
        PHYSICAL_ADDRESS *a6)
{
  int v8; // esi
  PHYSICAL_ADDRESS *v9; // rax
  LONGLONG *QuadPart; // r14
  unsigned int v12; // ebx
  char *v13; // r15
  unsigned int v14; // ebx
  unsigned int v15; // edi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PHYSICAL_ADDRESS v17; // rax
  LONGLONG v18; // rdi
  int v19; // edx
  char *PageListIterator; // rax
  __int64 v23; // [rsp+28h] [rbp-C0h]
  char v24[8]; // [rsp+30h] [rbp-B8h] BYREF
  _BOOL8 v25; // [rsp+38h] [rbp-B0h]
  __int64 v26; // [rsp+40h] [rbp-A8h]
  LONGLONG v27; // [rsp+48h] [rbp-A0h]
  __int64 v28; // [rsp+50h] [rbp-98h]
  __int64 v29; // [rsp+58h] [rbp-90h]

  v8 = a1;
  v9 = HvlpSetupPageListIteration(a1, 1);
  if ( !v9 )
  {
    return 3221225473LL;
  }
  v23 = v9[2].QuadPart / 4096;
  *a6 = v9[1];
  if ( a3 )
  {
    QuadPart = (LONGLONG *)v9[1].QuadPart;
    v12 = 0x200000;
    v13 = a3;
    if ( a5 <= 0x200000 )
    {
      v12 = a5;
    }
    v14 = v12 >> 12;
    if ( v14 )
    {
      v15 = v14;
      do
      {
        PhysicalAddress = MmGetPhysicalAddress(v13);
        v13 += 4096;
        *QuadPart++ = PhysicalAddress.QuadPart / 4096;
        --v15;
      }
      while ( v15 );
      v8 = a1;
    }
    v17 = MmGetPhysicalAddress(a4);
    a6->QuadPart = (LONGLONG)a3;
    v18 = v17.QuadPart / 4096;
  }
  else
  {
    v18 = 0LL;
    v14 = 0;
  }
  memset_0(v24, 0, 0x68uLL);
  v27 = v18;
  v25 = v8 == 0;
  v26 = v23;
  v28 = v14;
  v29 = a2;
  v19 = VslpEnterIumSecureMode(2u, 2048, 0, (__int64)v24);
  if ( v19 < 0 )
  {
    PageListIterator = (char *)HvlpGetPageListIterator(v8);
    *((_QWORD *)PageListIterator + 1) = 0LL;
    *(_WORD *)PageListIterator = 0;
    *(_WORD *)(PageListIterator + 3) = 0;
    PageListIterator[2] = 0;
  }
  return (unsigned int)v19;
}
