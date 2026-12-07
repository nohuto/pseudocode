/*
 * XREFs of HalMatchAcpiOemId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     HalpAcpiGetTableWork
 *     KeReleaseGuardedMutex
 *     RtlCompareString
 *     strlen
 */

__int64 __fastcall HalMatchAcpiOemId(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // edi
  int v6; // ebx
  char *TableWork; // rbx
  size_t v9; // rax
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // cx
  char *v12; // rax
  size_t v13; // rax
  STRING String2; // [rsp+20h] [rbp-30h] BYREF
  STRING String1; // [rsp+30h] [rbp-20h] BYREF
  char Str[4]; // [rsp+40h] [rbp-10h] BYREF
  __int16 v17; // [rsp+44h] [rbp-Ch]
  char v18; // [rsp+46h] [rbp-Ah]

  v5 = 1;
  if ( a4 == 2 )
  {
    if ( *(_QWORD *)a3 )
    {
      if ( *(_QWORD *)(a3 + 8) )
      {
        v6 = **(_DWORD **)a3;
        ExAcquireFastMutex(&HalpAcpiTableCacheLock);
        TableWork = HalpAcpiGetTableWork(0LL, v6, 0LL, 0LL);
        KeReleaseGuardedMutex(&HalpAcpiTableCacheLock);
        if ( TableWork )
        {
          *(_DWORD *)(&String2.MaximumLength + 1) = 0;
          *(_DWORD *)Str = 0;
          v17 = 0;
          v18 = 0;
          *(_DWORD *)Str = *(_DWORD *)(TableWork + 10);
          v17 = *((_WORD *)TableWork + 7);
          String2.Buffer = Str;
          v9 = strlen(Str);
          *(_QWORD *)&String1.Length = 0LL;
          v10 = v9;
          if ( v9 >= 0xFFFF )
          {
            v10 = -2;
          }
          v11 = 0;
          String2.Length = v10;
          String2.MaximumLength = v10 + 1;
          v12 = *(char **)(a3 + 8);
          String1.Buffer = v12;
          if ( v12 )
          {
            v13 = strlen(v12);
            v11 = v13;
            if ( v13 >= 0xFFFF )
            {
              v11 = -2;
            }
            String1.Length = v11;
            String1.MaximumLength = v11 + 1;
          }
          if ( v11 != v10 || RtlCompareString(&String1, &String2, 1u) )
          {
            return 0;
          }
          else
          {
            return 2;
          }
        }
      }
    }
  }
  return v5;
}
