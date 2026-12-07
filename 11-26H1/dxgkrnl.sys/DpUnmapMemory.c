/*
 * XREFs of DpUnmapMemory
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DpUnmapMemory(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rbx
  char v5; // bp
  __int64 *i; // rcx
  __int64 *v7; // rdx
  __int64 **v9; // rax
  _KMUTANT *v10; // rcx
  unsigned __int32 v11; // edi

  if ( a1 && a2 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 && *(_DWORD *)(v3 + 16) == 1953656900 && (unsigned int)(*(_DWORD *)(v3 + 20) - 2) <= 1 )
    {
      v4 = 0LL;
      v5 = 0;
      if ( KeGetCurrentIrql() )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 3080;
      }
      KeWaitForSingleObject((PVOID)(v3 + 2544), Executive, 0, 0, 0LL);
      for ( i = *(__int64 **)(v3 + 2528); ; i = (__int64 *)*i )
      {
        v7 = (__int64 *)*i;
        if ( *i == *(_QWORD *)(v3 + 2528) )
        {
          break;
        }
        v4 = i;
        if ( i[8] == a2 )
        {
          if ( (*((_DWORD *)i + 6))-- == 1 )
          {
            if ( (__int64 *)v7[1] != i || (v9 = (__int64 **)i[1], *v9 != i) )
            {
              __fastfail(3u);
            }
            *v9 = v7;
            v5 = 1;
            v7[1] = (__int64)v9;
          }
          break;
        }
      }
      v10 = (_KMUTANT *)(v3 + 2544);
      v11 = 0;
      KeReleaseMutex(v10, 0);
      if ( v5 == 1 )
      {
        if ( *((_BYTE *)v4 + 72) == 1 )
        {
          if ( *((_BYTE *)v4 + 45) == 1 )
          {
            v11 = ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID)v4[8]);
          }
          else
          {
            MmUnmapIoSpace((PVOID)v4[8], *((unsigned int *)v4 + 10));
          }
        }
        ExFreePoolWithTag(v4, 'trpD');
      }
    }
    else
    {
      v11 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3070;
    }
  }
  else
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3057;
  }
  return v11;
}
