/*
 * XREFs of MiUnlinkZeroThreadFromActiveDomain
 * Callers:
 *     MiAddZeroingThread
 *     MiRemoveThreadFromEngineLists
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     <none>
 */

void __fastcall MiUnlinkZeroThreadFromActiveDomain(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 *v7; // r8
  __int64 **v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // r9d
  __int64 v11; // r8

  v2 = (__int64 *)(a1 + 176);
  if ( *v2 )
  {
    v3 = *(unsigned int *)(a1 + 88);
    if ( (_DWORD)v3 != -1 )
    {
      v4 = *(_QWORD *)(a1 + 80);
      v5 = 48 * v3;
      v6 = *(_QWORD *)(v4 + 88);
      --*(_DWORD *)(48 * v3 + v6 + 32);
      v7 = (__int64 *)*v2;
      if ( *(__int64 **)(*v2 + 8) != v2 || (v8 = *(__int64 ***)(a1 + 184), *v8 != v2) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v7[1] = (__int64)v8;
      *v2 = 0LL;
      if ( *(_DWORD *)v4 )
      {
        v9 = *(_QWORD *)(a1 + 80);
        v10 = 0;
        v11 = *(_QWORD *)(v5 + v6 + 8);
        while ( v10 < *(_DWORD *)(v9 + 16) )
        {
          if ( *(_WORD *)(v11 + 8) == *(_WORD *)(a1 + 104)
            && (!*(_BYTE *)(v9 + 39) || *(_QWORD *)(*(_QWORD *)(v5 + v6) + 16LL * v10)) )
          {
            *(_QWORD *)v11 |= *(_QWORD *)(a1 + 96);
            break;
          }
          ++v10;
          v11 += 16LL;
        }
      }
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_DWORD *)(a1 + 88) = -1;
    }
  }
}
