/*
 * XREFs of KiOpPciConfigSpaceAccessCommon
 * Callers:
 *     KiOp_Mov
 * Callees:
 *     KiOpGetPciConfigSpaceAccessInfoFromPhysicalAddress
 *     VslAccessPciDevice
 */

__int64 __fastcall KiOpPciConfigSpaceAccessCommon(char a1, __int64 a2, unsigned int a3, char *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v10; // r15
  __int64 i; // rdx
  __int64 j; // rdx
  size_t Size; // [rsp+30h] [rbp-28h]
  unsigned __int8 v14; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v15[3]; // [rsp+41h] [rbp-17h] BYREF
  unsigned __int16 v16; // [rsp+44h] [rbp-14h] BYREF
  int v17[4]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int8 v18; // [rsp+98h] [rbp+40h] BYREF

  v17[0] = 0;
  v15[0] = 0;
  v5 = *(_QWORD *)(a2 + 104);
  v14 = 0;
  v18 = 0;
  v16 = 0;
  if ( v5 == -1 )
  {
    return 3221225473LL;
  }
  result = KiOpGetPciConfigSpaceAccessInfoFromPhysicalAddress(
             v5,
             (__int64)&v16,
             (__int64)v15,
             (__int64)&v14,
             (__int64)&v18,
             v17);
  if ( (int)result >= 0 )
  {
    v10 = *(_QWORD *)(a2 + 24) + 8 * (((unsigned __int64)*(unsigned __int8 *)(a2 + 65) >> 3) & 7);
    if ( a1 )
    {
      for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
      {
        a4[i] = *(_BYTE *)(v10 + i + 120);
      }
    }
    LODWORD(Size) = a3;
    result = VslAccessPciDevice(a1, v16, v15[0], v14, v18, v17[0], Size, a4);
    if ( (int)result >= 0 )
    {
      if ( !a1 )
      {
        for ( j = 0LL; (unsigned int)j < a3; j = (unsigned int)(j + 1) )
        {
          *(_BYTE *)(v10 + j + 120) = a4[j];
        }
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 248LL) += (unsigned int)(*(_DWORD *)(a2 + 16) - *(_DWORD *)a2);
      result = 0LL;
      *(_BYTE *)(a2 + 96) = 1;
    }
  }
  return result;
}
