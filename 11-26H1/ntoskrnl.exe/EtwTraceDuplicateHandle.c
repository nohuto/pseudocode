/*
 * XREFs of EtwTraceDuplicateHandle
 * Callers:
 *     ExDupHandleTable
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExCheckSingleFilter
 */

__int64 __fastcall EtwTraceDuplicateHandle(__int64 a1, unsigned int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  unsigned int v6; // r10d
  __int64 result; // rax
  unsigned int v10; // r9d
  bool v11; // zf
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r11
  unsigned int v15; // esi
  int v16; // r11d
  int v17; // [rsp+30h] [rbp-49h]
  _OWORD v19[2]; // [rsp+38h] [rbp-41h] BYREF
  int v20; // [rsp+58h] [rbp-21h]
  _QWORD v21[2]; // [rsp+60h] [rbp-19h] BYREF

  v6 = 0;
  memset(v19, 0, 26);
  v21[0] = a1;
  v17 = *(_DWORD *)(a6 + 192);
  result = EtwpHostSiloState;
  v20 = 0;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v11 = !_BitScanForward((unsigned int *)&v12, v10);
  if ( !v11 )
  {
    do
    {
      v10 &= v10 - 1;
      v13 = 32LL * (unsigned int)v12;
      result = v13 + EtwpHostSiloState + 4556;
      if ( result )
      {
        result = *(unsigned int *)(v13 + EtwpHostSiloState + 4572);
        if ( (result & 0x40) != 0 )
        {
          v14 = 0LL;
          v15 = (unsigned __int16)EtwpObjectTypeFilter[10 * v12];
          while ( (unsigned int)v14 < v15 )
          {
            result = ExCheckSingleFilter(v17, *(_DWORD *)&EtwpObjectTypeFilter[10 * v12 + 2 + 2 * v14]);
            if ( (_DWORD)result )
            {
              result = (unsigned int)(1 << v12);
              v6 |= result;
              break;
            }
            v14 = (unsigned int)(v16 + 1);
          }
        }
      }
      v11 = !_BitScanForward((unsigned int *)&v12, v10);
    }
    while ( !v11 );
    if ( v6 )
    {
      *((_QWORD *)&v19[0] + 1) = __PAIR64__(a2, v21[0]);
      LODWORD(v19[1]) = a5;
      WORD2(v19[1]) = *(unsigned __int8 *)(a6 + 40);
      v21[0] = v19;
      *(_QWORD *)&v19[0] = a3;
      *(_DWORD *)((char *)&v19[1] + 6) = a4;
      v21[1] = 26LL;
      return EtwpTraceKernelEventWithFilter((int)v21, 1, v6, 4386, 274733315);
    }
  }
  return result;
}
