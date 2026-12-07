/*
 * XREFs of MiPfIssueCoalescedSupport
 * Callers:
 *     MiPfIssueCoalesceCandidates
 * Callees:
 *     ExAllocatePoolMm
 *     IoPageReadEx
 *     KeSetEvent
 *     memmove
 *     MiInitializeInPageSupport
 */

char *__fastcall MiPfIssueCoalescedSupport(signed __int16 **a1, unsigned int a2)
{
  __int64 v2; // rbx
  char *result; // rax
  char *v5; // rsi
  char *v6; // r13
  int v7; // r12d
  struct _FILE_OBJECT *v8; // rbp
  LARGE_INTEGER v9; // rbx
  signed __int16 *v10; // r14
  char *v11; // rcx
  __int64 v12; // rax
  signed __int16 **v13; // rax
  NTSTATUS v14; // eax
  __int64 v15; // r8
  size_t v16; // rdi
  __int64 v17; // rax
  int v18; // eax
  LARGE_INTEGER v19; // [rsp+90h] [rbp+18h] BYREF

  v2 = a2;
  result = (char *)ExAllocatePoolMm(
                     64LL,
                     8 * (a2 >> 12) + 320,
                     1933797709LL,
                     KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v5 = result;
  if ( result )
  {
    MiInitializeInPageSupport((__int64)result, 0, 0LL);
    v6 = v5 + 320;
    v7 = 0;
    *((_DWORD *)v5 + 47) |= 0x1000000u;
    *((_DWORD *)v5 + 78) = v2;
    *((_WORD *)v5 + 140) = 8 * (((unsigned __int64)(v2 + 4095) >> 12) + 6);
    *((_WORD *)v5 + 141) = 0;
    *((_QWORD *)v5 + 38) = 0LL;
    *((_DWORD *)v5 + 79) = 0;
    *((_QWORD *)v5 + 34) = 0LL;
    *((_WORD *)v5 + 141) |= 0x4042u;
    v8 = (struct _FILE_OBJECT *)MmBadPointer;
    v9.QuadPart = 0LL;
    v19.QuadPart = 0LL;
    while ( 1 )
    {
      v10 = *a1;
      v11 = v5 + 16;
      if ( *a1 == (signed __int16 *)a1 )
      {
        break;
      }
      if ( *((signed __int16 ***)v10 + 1) != a1
        || (v12 = *(_QWORD *)v10, *(signed __int16 **)(*(_QWORD *)v10 + 8LL) != v10)
        || (*a1 = (signed __int16 *)v12,
            *(_QWORD *)(v12 + 8) = a1,
            v13 = (signed __int16 **)*((_QWORD *)v5 + 3),
            *v13 != (signed __int16 *)v11) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v10 = v11;
      *((_QWORD *)v10 + 1) = v13;
      *v13 = v10;
      *((_QWORD *)v5 + 3) = v10;
      if ( !_bittest16(v10 + 141, 0xEu) )
      {
        *((_WORD *)v5 + 141) &= ~0x4000u;
      }
      if ( v7 )
      {
        if ( v9.QuadPart != *((_QWORD *)v10 + 12) )
        {
          *((_WORD *)v5 + 141) &= ~0x4000u;
          v15 = *((_DWORD *)v10 + 24) - v9.LowPart;
          v9.QuadPart += v15;
          v7 += v15;
          memset64(v6, qword_140E363B8, (unsigned __int64)(8 * ((unsigned int)v15 >> 12)) >> 3);
          v6 += 8 * ((unsigned __int64)(8 * ((unsigned int)v15 >> 12)) >> 3);
        }
      }
      else
      {
        v9 = *(LARGE_INTEGER *)(v10 + 48);
        v18 = *((_DWORD *)v10 + 47);
        v19 = v9;
        if ( (v18 & 0x400000) != 0 )
        {
          v8 = *(struct _FILE_OBJECT **)(*((_QWORD *)v10 + 24) + 24LL);
        }
        else
        {
          v8 = (struct _FILE_OBJECT *)*((_QWORD *)v10 + 25);
        }
      }
      v16 = (unsigned int)(8 * (*((_DWORD *)v10 + 46) >> 12));
      memmove(v6, v10 + 160, v16);
      v17 = *((unsigned int *)v10 + 46);
      v9.QuadPart += v17;
      v7 += v17;
      v6 += 8 * (v16 >> 3);
    }
    v14 = IoPageReadEx(
            v8,
            (struct _MDL *)(v5 + 272),
            &v19,
            (struct _KEVENT *)(v5 + 32),
            (struct _IO_STATUS_BLOCK *)v5 + 5,
            6,
            0LL);
    if ( v14 < 0 )
    {
      *((_DWORD *)v5 + 20) = v14;
      *((_QWORD *)v5 + 11) = 0LL;
      KeSetEvent((PRKEVENT)(v5 + 32), 0, 0);
    }
    return v5;
  }
  return result;
}
