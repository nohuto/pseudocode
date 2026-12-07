/*
 * XREFs of MiCreateFixupVad
 * Callers:
 *     MiCloneImageVad
 *     MiInitializeImageVad
 * Callees:
 *     memmove
 *     MiCreateVadEvent
 *     MiInitializePrivateFixupBitmap
 *     MiLocateLockedVadEvent
 */

__int64 __fastcall MiCreateFixupVad(ULONG_PTR a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rbp
  __int64 result; // rax
  __int64 v13; // r9
  __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 LockedVadEvent; // rbx
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 80);
  v19 = 0LL;
  v10 = *(_QWORD **)v5;
  v11 = *(_QWORD *)((*(_QWORD *)(*(_QWORD *)v5 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
  result = MiCreateVadEvent(
             a1,
             a2,
             *(unsigned int *)(**(_QWORD **)v5 + 8LL),
             1024,
             (__int64)MiDeleteVadEventPrivateFixup,
             &v19);
  if ( (int)result >= 0 )
  {
    v14 = v19;
    ++*(_QWORD *)(*(_QWORD *)(a1 + 1040) + 1288LL);
    if ( a3 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(a3, 0x400u);
      memmove(*(void **)(v14 + 32), *(const void **)(LockedVadEvent + 32), *(_QWORD *)(v14 + 24) >> 3);
      *(_DWORD *)(v14 + 40) = *(_DWORD *)(LockedVadEvent + 40);
      *(_QWORD *)(v14 + 48) = *(_QWORD *)(LockedVadEvent + 48);
    }
    else
    {
      if ( a5 )
      {
        v15 = -(*(_QWORD *)(v11 + 40) + *(_QWORD *)(v11 + 48));
      }
      else
      {
        v15 = ((*(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32)) << 12)
            - *(_QWORD *)(*v10 + 32LL);
      }
      v16 = *(_QWORD *)(a2 + 88) - v10[17];
      *(_DWORD *)(v14 + 40) = a4;
      *(_QWORD *)(v14 + 48) = v15 - (v16 >> 3 << 12);
      v17 = MiInitializePrivateFixupBitmap(v14 + 24, (__int64)v10, a4, v13);
      *(_DWORD *)(a2 + 52) = v17;
      *(_BYTE *)(a2 + 34) = BYTE4(v17);
      *(_DWORD *)(a2 + 48) |= 0x100000u;
    }
    return 0LL;
  }
  return result;
}
