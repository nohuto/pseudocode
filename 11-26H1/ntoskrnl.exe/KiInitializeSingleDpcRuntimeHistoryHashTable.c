/*
 * XREFs of KiInitializeSingleDpcRuntimeHistoryHashTable
 * Callers:
 *     KeInitSystem
 *     KiStartDynamicProcessor
 * Callees:
 *     CmSiFreeMemory
 *     KiDpcRuntimeHistoryHashTableAllocate
 *     RtlULongLongToULong
 */

__int64 __fastcall KiInitializeSingleDpcRuntimeHistoryHashTable(__int64 a1)
{
  __int64 v1; // r14
  struct _PRIVILEGE_SET *v2; // rax
  struct _PRIVILEGE_SET *v3; // rsi
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // rbx
  char *v7; // rax
  char *v8; // r8
  char i; // cl
  unsigned __int64 v10; // rcx
  ULONG Control; // ecx
  __int64 v12; // r10
  ULONG v13; // edi
  LUID Luid; // r15
  _QWORD *v15; // r9
  int v16; // ecx
  struct _PRIVILEGE_SET *v17; // rcx
  ULONG v18; // eax
  __int64 pulResult; // [rsp+68h] [rbp+48h] BYREF

  v1 = a1;
  v2 = (struct _PRIVILEGE_SET *)KiDpcRuntimeHistoryHashTableAllocate(0x10uLL);
  v3 = v2;
  if ( !v2 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)&v2->PrivilegeCount = 0LL;
  v2->Privilege[0].Luid = 0LL;
  LODWORD(pulResult) = 0;
  if ( RtlULongLongToULong(0LL, (ULONG *)&pulResult) >= 0 )
  {
    v6 = (unsigned int)pulResult;
    if ( (unsigned int)pulResult < v5 + 64 )
    {
      v6 = (unsigned int)(v5 + 64);
    }
    v7 = (char *)KiDpcRuntimeHistoryHashTableAllocate(8LL * (unsigned int)v6);
    v8 = v7;
    if ( v7 )
    {
      if ( (((_DWORD)v6 - 1) & (unsigned int)v6) != 0 )
      {
        for ( i = -1; (_DWORD)v6; LODWORD(v6) = (unsigned int)v6 >> 1 )
        {
          ++i;
        }
        v6 = (unsigned int)(1 << i);
      }
      if ( (unsigned int)v6 > 0x4000000 )
      {
        v6 = 0x4000000LL;
      }
      v10 = (unsigned int)v6;
      if ( v7 > &v7[8 * v6] )
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        memset64(v7, (unsigned __int64)v3 | 1, v10);
      }
      Control = v3->Control;
      if ( Control >> 5 )
      {
        v12 = -1LL << (Control & 0x1F);
        v13 = 0;
        do
        {
          Luid = v3->Privilege[0].Luid;
          while ( 1 )
          {
            v15 = *(_QWORD **)(*(_QWORD *)&Luid + 8LL * v13);
            if ( ((unsigned __int8)v15 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(*(_QWORD *)&Luid + 8LL * v13) = *v15;
            pulResult = v12 & v15[1];
            v16 = 37
                * (37
                 * (37
                  * (37
                   * (37 * (37 * (37 * (unsigned __int8)pulResult + BYTE1(pulResult)) + BYTE2(pulResult))
                    + BYTE3(pulResult))
                   + BYTE4(pulResult))
                  + BYTE5(pulResult))
                 + BYTE6(pulResult))
                + HIBYTE(pulResult)
                - 877075889;
            *v15 = *(_QWORD *)&v7[8 * (v16 & (unsigned int)(v6 - 1))];
            *(_QWORD *)&v7[8 * (v16 & (unsigned int)(v6 - 1))] = v15;
          }
          ++v13;
        }
        while ( v13 < v3->Control >> 5 );
        v1 = a1;
      }
      v17 = (struct _PRIVILEGE_SET *)v3->Privilege[0].Luid;
      v18 = (32 * v6) | v3->Control & 0x1F;
      v3->Privilege[0].Luid = (LUID)v8;
      v3->Control = v18;
      if ( v17 )
      {
        CmSiFreeMemory(v17);
      }
    }
    else if ( v3->Control < 0x20 )
    {
      CmSiFreeMemory(v3);
      return 3221225495LL;
    }
  }
  *(_QWORD *)(v1 + 14480) = v3;
  result = 0LL;
  *(_QWORD *)(v1 + 14488) = 0LL;
  return result;
}
