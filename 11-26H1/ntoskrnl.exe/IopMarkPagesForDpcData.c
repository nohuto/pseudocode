/*
 * XREFs of IopMarkPagesForDpcData
 * Callers:
 *     IopAddMiniDumpPagesToPartialKernelDump
 * Callees:
 *     MiAddRangeToCrashDump
 *     MmIsAddressValidEx
 */

__int64 __fastcall IopMarkPagesForDpcData(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 i; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 j; // rbp
  __int64 v8; // r14
  __int64 result; // rax
  _QWORD *k; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned int m; // ebp
  unsigned __int64 v17; // rdx
  unsigned __int64 *v18; // rbx
  __int64 *v19; // r14
  int v20; // r12d
  unsigned __int64 n; // rdi
  __int64 ii; // r15
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
  {
    v4 = KiProcessorBlock[i];
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 36712);
      if ( v5 )
      {
        v1 = MiAddRangeToCrashDump(a1, v5, *(unsigned int *)(v4 + 14684), 0);
      }
      v6 = *(_QWORD *)(v4 + 33688);
      if ( v6 )
      {
        v1 = MiAddRangeToCrashDump(a1, v6, *(unsigned int *)(v4 + 33700), 0);
      }
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v8 = 48 * j;
        result = MiAddRangeToCrashDump(a1, v4 + 48 * j + 14528, 48LL, 0);
        v1 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( *(_QWORD *)(v8 + v4 + 14560) )
        {
          if ( MmIsAddressValidEx(*(_QWORD *)(v8 + v4 + 14560)) )
          {
            result = MiAddRangeToCrashDump(a1, *(_QWORD *)(v8 + v4 + 14560), 64LL, 0);
            v1 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
          }
        }
        for ( k = *(_QWORD **)(v8 + v4 + 14528); k && MmIsAddressValidEx((__int64)k); k = (_QWORD *)*k )
        {
          result = MiAddRangeToCrashDump(a1, (unsigned __int64)(k - 1), 64LL, 0);
          v1 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
          v11 = k[6];
          if ( v11 != 1 )
          {
            result = MiAddRangeToCrashDump(a1, v11, 96LL, 0);
            v1 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
          }
        }
      }
      v12 = *(_QWORD *)(v4 + 14624);
      if ( v12 )
      {
        result = MiAddRangeToCrashDump(a1, v12 - (unsigned int)KeDpcStackSize, (unsigned int)KeDpcStackSize, 0);
        v1 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v13 = *(_QWORD *)(v4 + 34792);
      if ( v13 )
      {
        result = MiAddRangeToCrashDump(
                   a1,
                   v13 - (unsigned int)KeExceptionStackSize,
                   (unsigned int)KeExceptionStackSize,
                   0);
        v1 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      if ( (PartialDumpControl & 1) != 0 )
      {
        v14 = *(_QWORD *)(v4 + 37016);
        if ( v14 )
        {
          result = MiAddRangeToCrashDump(a1, v14 - (unsigned int)KeIsrStackSize, (unsigned int)KeIsrStackSize, 0);
          v1 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        v15 = *(_QWORD *)(v4 - 376);
        if ( v15 )
        {
          result = MiAddRangeToCrashDump(a1, v15, 104LL, 0);
          v1 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
          for ( m = 1; m <= 4; ++m )
          {
            v17 = *(_QWORD *)(*(_QWORD *)(v4 - 376) + 8LL * m + 28);
            if ( v17 )
            {
              if ( KiKvaShadow )
              {
                v18 = (unsigned __int64 *)(v17 + 8);
                if ( *(_QWORD *)(v17 + 8) )
                {
                  result = MiAddRangeToCrashDump(a1, v17, 48LL, 0);
                  if ( (int)result < 0 )
                  {
                    return result;
                  }
                  result = MiAddRangeToCrashDump(a1, *v18, 32LL, 0);
                  if ( (int)result < 0 )
                  {
                    return result;
                  }
                  v17 = *v18 + 32;
                }
              }
              result = MiAddRangeToCrashDump(a1, v17 - (unsigned int)KeIstStackSize, (unsigned int)KeIstStackSize, 0);
              v1 = result;
              if ( (int)result < 0 )
              {
                return result;
              }
            }
          }
        }
      }
    }
  }
  if ( KiIntTrackRootCount && (PartialDumpControl & 1) != 0 )
  {
    v19 = (__int64 *)KiIntTrackRootList;
    v20 = 0;
    while ( v19 != &KiIntTrackRootList )
    {
      if ( !MmIsAddressValidEx((__int64)v19) )
      {
        break;
      }
      if ( ++v20 > (unsigned int)KiIntTrackRootCount )
      {
        break;
      }
      result = MiAddRangeToCrashDump(a1, (unsigned __int64)v19, 224LL, 0);
      v1 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      for ( n = v19[2]; (__int64 *)n != v19 + 2 && MmIsAddressValidEx(n); n = *(_QWORD *)n )
      {
        if ( *(_QWORD *)(*(_QWORD *)n + 8LL) != n || **(_QWORD **)(n + 8) != n )
        {
          return v1;
        }
        result = MiAddRangeToCrashDump(a1, n, 152LL, 0);
        if ( (int)result < 0 )
        {
          return result;
        }
        result = MiAddRangeToCrashDump(a1, *(_QWORD *)(n + 32), 8LL * *(unsigned int *)(n + 24), 0);
        v1 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        for ( ii = 0LL; (unsigned int)ii < *(_DWORD *)(n + 24); ii = (unsigned int)(ii + 1) )
        {
          result = MiAddRangeToCrashDump(a1, *(_QWORD *)(*(_QWORD *)(n + 32) + 8 * ii), 288LL, 0);
          v1 = result;
          if ( (int)result < 0 )
          {
            return result;
          }
          v23 = *(_QWORD *)(*(_QWORD *)(n + 32) + 8 * ii);
          if ( v23 && MmIsAddressValidEx(v23) )
          {
            v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(n + 32) + 8 * ii) + 24LL);
            if ( v24 )
            {
              result = MiAddRangeToCrashDump(a1, v24, 4096LL, 0);
              v1 = result;
              if ( (int)result < 0 )
              {
                return result;
              }
            }
            v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(n + 32) + 8 * ii) + 32LL);
            if ( v25 )
            {
              result = MiAddRangeToCrashDump(a1, v25, 4096LL, 0);
              v1 = result;
              if ( (int)result < 0 )
              {
                return result;
              }
            }
            v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(n + 32) + 8 * ii) + 48LL);
            if ( v26 )
            {
              result = MiAddRangeToCrashDump(a1, v26, 4096LL, 0);
              v1 = result;
              if ( (int)result < 0 )
              {
                return result;
              }
            }
          }
        }
      }
      v19 = (__int64 *)*v19;
    }
  }
  return v1;
}
