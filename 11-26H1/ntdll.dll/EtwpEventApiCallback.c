/*
 * XREFs of EtwpEventApiCallback
 * Callers:
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EtwpAcquireGuidEntryExclusive
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall EtwpEventApiCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // r13
  void **v6; // r12
  __int64 v7; // rbp
  __int64 v8; // r14
  unsigned __int8 v9; // r15
  char v10; // al
  unsigned __int8 v11; // cl
  __int64 v12; // r8
  unsigned int i; // eax
  void (__fastcall *v14)(__int64, _QWORD, _QWORD, __int64, __int64, void **, _QWORD); // rax
  __int64 v16; // rcx
  int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // r8d
  void *v21; // r8
  _DWORD *Heap_0; // rax
  void *Src[2]; // [rsp+58h] [rbp-50h] BYREF

  v2 = *(_DWORD *)(a1 + 72);
  v3 = *(_QWORD *)(a2 + 240);
  v6 = 0LL;
  v7 = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( v2 == 2 )
  {
    v9 = *(_BYTE *)(a1 + 76);
    v7 = *(_QWORD *)(a1 + 88);
    v8 = *(_QWORD *)(a1 + 96);
  }
  else
  {
    v8 = -1LL;
    if ( *(_BYTE *)(a2 + 116) )
    {
      v9 = *(_BYTE *)(a2 + 117);
      v10 = 1;
      v7 = *(_QWORD *)(a2 + 104);
      v11 = v9;
      v8 = *(_QWORD *)(a2 + 96);
      v12 = v7;
    }
    else
    {
      v9 = 0;
      v11 = 0;
      v10 = 0;
      v12 = 0LL;
    }
    if ( *(_BYTE *)(a2 + 236) )
    {
      v9 = *(_BYTE *)(a2 + 237);
      if ( v11 > v9 )
      {
        v9 = v11;
      }
      v7 = *(_QWORD *)(a2 + 224) | v12;
      v8 &= *(_QWORD *)(a2 + 216);
    }
    else if ( !v10 )
    {
      v2 = 0;
      *(_DWORD *)(a1 + 116) = 0;
      v8 = 0LL;
      goto LABEL_9;
    }
    v2 = 1;
  }
LABEL_9:
  for ( i = 0; i < *(_DWORD *)(a1 + 116); ++i )
  {
    v16 = 2LL * i;
    v17 = *(_DWORD *)(a1 + 16LL * i + 132);
    if ( v17 >= 0 || v17 == 0x80000000 )
    {
      v6 = Src;
      v18 = *(_DWORD *)(a1 + 16LL * i + 128);
      v19 = a1 + *(_QWORD *)(a1 + 8 * v16 + 120);
      Src[0] = (void *)v19;
      Src[1] = (void *)__PAIR64__(v17, v18);
      if ( *(__int16 *)(a1 + 78) < 0 && v17 == 0x80000000 )
      {
        *(_QWORD *)(v19 + 8) = 0LL;
        v20 = 0;
        *(_DWORD *)(v19 + 20) = 0;
        *(_DWORD *)(v19 + 16) = Src[1];
        while ( v20 < 4 )
        {
          if ( *(_BYTE *)(a2 + 24LL * v20 + 140)
            && *(unsigned __int8 *)(a2 + 24LL * v20 + 142) == (*(_WORD *)(a1 + 78) & 0x7FFF) )
          {
            *(_QWORD *)(v19 + 8) = 1LL << ((unsigned __int8)v20 + 32);
            break;
          }
          ++v20;
        }
        if ( v3 )
        {
          EtwpAcquireGuidEntryExclusive(v3);
          v21 = *(void **)(v3 + 168);
          if ( v21 )
          {
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v21);
          }
          Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, LODWORD(Src[1]) + 16LL);
          *(_QWORD *)(v3 + 168) = Heap_0;
          if ( Heap_0 )
          {
            Heap_0[2] = Src[1];
            *(_DWORD *)(*(_QWORD *)(v3 + 168) + 12LL) = HIDWORD(Src[1]);
            **(_QWORD **)(v3 + 168) = *(_QWORD *)(v3 + 168) + 16LL;
            memmove(**(void ***)(v3 + 168), Src[0], LODWORD(Src[1]));
          }
          *(_DWORD *)(v3 + 48) = 0;
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 40));
        }
      }
      break;
    }
  }
  v14 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, void **, _QWORD))(a2 + 48);
  if ( v14 )
  {
    v14(a1 + 56, v2, v9, v7, v8, v6, *(_QWORD *)(a2 + 56));
  }
  return 0LL;
}
