/*
 * XREFs of MiFreeDriverInitialization
 * Callers:
 *     MiFreeBootDriverInitializationCode
 *     MmFreeDriverInitialization
 *     MmLoadSystemImageEx
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFreeInitializationCode
 *     MiSnapDriverRange
 */

__int64 __fastcall MiFreeDriverInitialization(__int64 a1)
{
  PVOID v1; // rbx
  __int64 result; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(PVOID *)(a1 + 48);
  v6 = 0LL;
  v5 = 0LL;
  result = MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v1);
  if ( (!(_DWORD)result || v1 == PsNtosImageBase || v1 == PsHalImageBase)
    && (*(_DWORD *)(a1 + 104) & 0x800) == 0
    && (!dword_140FC0268 || v1 != PsNtosImageBase && v1 != PsHalImageBase) )
  {
    v4 = 0;
    do
    {
      result = MiSnapDriverRange(a1, v4, 2, 0LL, &v5, (unsigned __int64 *)&v6);
      v4 = result;
      if ( v5 )
      {
        result = MiFreeInitializationCode((_QWORD *)a1, v5, v6, 0);
      }
    }
    while ( v4 );
  }
  return result;
}
