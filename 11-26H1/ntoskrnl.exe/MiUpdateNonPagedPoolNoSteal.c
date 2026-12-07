/*
 * XREFs of MiUpdateNonPagedPoolNoSteal
 * Callers:
 *     MiDecrementCloneBlock
 *     MiGetContainingPageTable
 *     MiGetVirtualAddressState
 * Callees:
 *     MiLogNoStealNonPagedPool
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpSegSetNotifyOnEmpty
 */

signed __int64 __fastcall MiUpdateNonPagedPoolNoSteal(unsigned __int64 a1, unsigned int a2)
{
  volatile signed __int64 *v3; // r9
  signed __int64 i; // r8
  signed __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned int v10; // r8d
  __int64 v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = (volatile signed __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  for ( i = *v3; ; i = result )
  {
    result = (i & 0x200) != 0;
    if ( (_DWORD)result == (a2 == 1) )
    {
      break;
    }
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    result = _InterlockedCompareExchange64(
               v3,
               ((unsigned __int64)a2 << 9) ^ (i ^ ((unsigned __int64)a2 << 9)) & 0xFFFFFFFFFFFFFDFFuLL | 0x20,
               i);
    if ( i == result )
    {
      if ( !a2 )
      {
        _InterlockedDecrement64(&qword_140E2CB00);
        return result;
      }
      _InterlockedIncrement64(&qword_140E2CB00);
      result = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((a1 - qword_140E68A48) >> 20));
      if ( result )
      {
        if ( (_DWORD)result != 3 )
        {
          v12 = 0x100000000100000LL;
          v6 = (int)result - 1;
          v7 = a1 & -(__int64)*((unsigned int *)&v12 + v6);
          v8 = (RtlpHpHeapGlobals ^ *(_QWORD *)(v7 + 16) ^ v7) - 192 * v6;
          result = v8 - 320;
          if ( v8 != 320 )
          {
            v9 = 0LL;
            v12 = 0LL;
            result = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((a1 - qword_140E68A48) >> 20));
            if ( result
              && (_DWORD)result != 3
              && (result = RtlpHpSegSetNotifyOnEmpty(v8 + 192LL * ((int)result - 1), a1, &v12), v9 = v12, result)
              && (result & 0xFFF) != 0 )
            {
              v10 = *(_DWORD *)(result + 4);
            }
            else
            {
LABEL_16:
              v10 = 0;
            }
            if ( *(_QWORD *)&qword_140E369A0
              && **(_DWORD **)&qword_140E369A0
              && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000008000LL) != 0 )
            {
              v11 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
              result = v11 & 0x400000008000LL;
              if ( (v11 & 0x400000008000LL) == v11 )
              {
                return MiLogNoStealNonPagedPool(v11, a1, v10, v9);
              }
            }
            return result;
          }
        }
      }
      v9 = 0LL;
      goto LABEL_16;
    }
  }
  return result;
}
