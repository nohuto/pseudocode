/*
 * XREFs of RiEnqueueDeviceQueue
 * Callers:
 *     RaidInsertDeviceQueue
 * Callees:
 *     <none>
 */

__int64 __fastcall RiEnqueueDeviceQueue(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx

  if ( (*(_BYTE *)(a2 + 22) & 6) != 0 )
  {
    result = a1 + 144;
    v10 = *(_QWORD **)(a1 + 152);
    if ( *v10 != result )
    {
      goto LABEL_12;
    }
    *(_QWORD *)a2 = result;
    *(_QWORD *)(a2 + 8) = v10;
    *v10 = a2;
    *(_QWORD *)(result + 8) = a2;
    ++*(_DWORD *)(a1 + 16);
  }
  else
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), 0x100000000uLL);
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 96), (PSLIST_ENTRY)((a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_BYTE *)(a2 + 20) |= 2u;
    if ( *(_BYTE *)(a2 + 22) )
    {
      ++*(_DWORD *)(a1 + 32);
    }
    result = *(_QWORD *)(a1 + 88) / 0x100000000LL;
    if ( (int)result > *(_DWORD *)(a1 + 180) )
    {
      *(_DWORD *)(a1 + 180) = result;
    }
  }
  if ( (*(_BYTE *)(a2 + 22) & 8) != 0 )
  {
    ++*(_DWORD *)(a1 + 20);
  }
  if ( (*(_BYTE *)(a2 + 22) & 0x20) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL);
    v6 = 96LL;
    if ( *(_BYTE *)(v5 + 2) != 40 )
    {
      v6 = 48LL;
    }
    v7 = a1 + 160;
    v8 = *(_QWORD *)(v6 + v5);
    result = *(_QWORD *)(v7 + 8);
    v9 = (_QWORD *)(v8 + 24);
    if ( *(_QWORD *)result != v7 )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v9 = v7;
    v9[1] = result;
    *(_QWORD *)result = v9;
    *(_QWORD *)(v7 + 8) = v9;
  }
  return result;
}
