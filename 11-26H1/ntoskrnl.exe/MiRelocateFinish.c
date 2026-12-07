/*
 * XREFs of MiRelocateFinish
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiMarkImageActive
 *     MiSetDeleteOnClose
 *     MiWalkEntireImage
 *     PsGetSessionIdEx
 *     SeSetImageBaseAddress
 */

__int64 __fastcall MiRelocateFinish(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rbx
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rbp
  struct _KTHREAD *CurrentThread; // r15
  int SessionId; // ecx
  int v11; // eax
  int v12; // ebx
  _QWORD v14[2]; // [rsp+20h] [rbp-78h] BYREF
  int v15; // [rsp+30h] [rbp-68h]
  int v16; // [rsp+34h] [rbp-64h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  __int64 (__fastcall *v18)(); // [rsp+40h] [rbp-58h]

  v2 = *a1;
  v5 = **a1;
  v6 = (*a1)[12] & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = (__int64)a1[7];
  v8 = *(_QWORD *)(v5 + 56);
  *((_DWORD *)a1 + 8) |= 0x20u;
  CurrentThread = KeGetCurrentThread();
  MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v7);
  *(_QWORD *)(v6 + 32) = v7;
  *(_QWORD *)(v5 + 32) = a2;
  *(_QWORD *)v8 += *(_QWORD *)(v7 + 40);
  MiMarkImageActive((__int64)v2);
  if ( (v2[7] & 0x800) != 0 )
  {
    MiSetDeleteOnClose(v2, 0);
  }
  if ( (MiFlags & 0x8000) != 0
    && (*((_DWORD *)v2 + 23) & 0xC0000) != 0
    && (v12 = SeSetImageBaseAddress(*(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFFFFFF8uLL, a2), v12 < 0) )
  {
    MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v7);
  }
  else
  {
    if ( *((_DWORD *)a1 + 5) )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    v11 = *((_DWORD *)a1 + 8);
    if ( (v11 & 0x100) == 0 || (v11 & 0x88) != 0 )
    {
      v16 = SessionId;
      v18 = MiWalkImageApplyRelocationToPage;
      v14[1] = 0LL;
      v17 = 84LL;
      v14[0] = v2;
      v15 = 2;
      v12 = MiWalkEntireImage((__int64)v14);
    }
    else
    {
      v12 = 0;
    }
    MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v7);
    if ( v12 >= 0 && !_bittest((const signed __int32 *)a1 + 8, 8u) )
    {
      *(_BYTE *)(v8 + 51) |= 4u;
    }
  }
  return (unsigned int)v12;
}
