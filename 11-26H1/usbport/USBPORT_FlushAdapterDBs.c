/*
 * XREFs of USBPORT_FlushAdapterDBs @ 0x180022DC0
 * Callers:
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180002FEC (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     memmove @ 0x1800454C0 (memmove.c)
 */

void __fastcall USBPORT_FlushAdapterDBs(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD **v7; // rdi
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a2 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x43787254uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32);
    v6 = *(_QWORD *)(v2 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1111780454;
    *(_QWORD *)(v5 + v6 + 8) = a2;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = (_QWORD **)(a2 + 400);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
      break;
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v14 = *(_QWORD *)(v10 + 40);
      v13 *= 32LL;
      *(_DWORD *)(v13 + v14) = 1701604454;
      *(_QWORD *)(v13 + v14 + 8) = a2;
      *(_QWORD *)(v13 + v14 + 16) = v8;
      *(_QWORD *)(v13 + v14 + 24) = 0LL;
    }
    v11 = *(_QWORD *)(a1 + 64);
    v12 = (unsigned int *)(v8 - 1);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v16 = *(_QWORD *)(v11 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 1716011588;
      *(_QWORD *)(v15 + v16 + 8) = a2;
      *(_QWORD *)(v15 + v16 + 16) = v12;
      *(_QWORD *)(v15 + v16 + 24) = 0LL;
    }
    if ( *v12 != 1111651189 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v12, 0x42427375uLL, 0LL);
    memmove(*((void **)v12 + 3), *((const void **)v12 + 5), v12[8]);
    ExFreePoolWithTag(v12, 0x70627375u);
  }
}
