/*
 * XREFs of ExpHeapDumpEnumLargeAllocs
 * Callers:
 *     IoAddPagesForPartialKernelDump
 * Callees:
 *     IopRemoveLargeAllocsFromPartialDump
 *     MmIsAddressValidEx
 */

__int64 __fastcall ExpHeapDumpEnumLargeAllocs(__int64 a1)
{
  __int64 v3; // rax
  int v4; // r8d
  __int64 *v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 *v11; // rcx

  if ( MmIsAddressValidEx(a1) && *(_DWORD *)(a1 + 16) == -571548178 )
  {
    if ( !*(_QWORD *)(a1 + 96) )
    {
      return 0LL;
    }
    v3 = *(_QWORD *)(a1 + 96);
    v4 = *(_DWORD *)(a1 + 528);
    v5 = *(__int64 **)(a1 + 72);
    v6 = 0LL;
    v7 = (v3 << 12) / (unsigned __int64)(unsigned int)(v4 + 1);
    while ( v6 <= v7 )
    {
      if ( !v5 )
      {
        return 0LL;
      }
      if ( !MmIsAddressValidEx((__int64)v5)
        || *v5 && (!MmIsAddressValidEx(*v5) || (__int64 *)(*(_QWORD *)(*v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL) != v5) )
      {
        break;
      }
      v8 = v5[1];
      if ( v8 )
      {
        if ( !MmIsAddressValidEx(v8) || (__int64 *)(*(_QWORD *)(v5[1] + 16) & 0xFFFFFFFFFFFFFFFCuLL) != v5 )
        {
          break;
        }
      }
      IopRemoveLargeAllocsFromPartialDump(
        v5[3] & 0xFFFFFFFFFFFF0000uLL,
        (v5[4] & 0xFFFFFFFFFFFFF000uLL) - (unsigned __int16)v5[3]);
      v9 = *v5;
      if ( *v5 || (v9 = v5[1]) != 0 )
      {
        v5 = (__int64 *)v9;
      }
      else
      {
        while ( 1 )
        {
          v10 = v5[2] & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v10 )
          {
            break;
          }
          v11 = *(__int64 **)(v10 + 8);
          if ( v11 && v5 != v11 )
          {
            v5 = *(__int64 **)(v10 + 8);
            goto LABEL_24;
          }
          v5 = (__int64 *)(v5[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        v5 = 0LL;
      }
LABEL_24:
      ++v6;
    }
  }
  return 3221226356LL;
}
