/*
 * XREFs of CmpDoFileWrite
 * Callers:
 *     CmpFileWrite
 *     CmpWriteOffsetArrayToFile
 * Callees:
 *     CmpAllocatePool
 *     CmpCreateEvent
 *     CmpSetIoPriorityThread
 *     CmpSetPriorityThread
 *     CmpSetRespectIoPriorityThread
 *     CmSiFreeMemory
 *     KeWaitForMultipleObjects
 *     ObfDereferenceObject
 *     ZwClose
 *     ZwWriteFile
 */

__int64 __fastcall CmpDoFileWrite(__int64 a1, void *a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  __int64 v6; // rbx
  char *Pool; // rdi
  __int64 v8; // r8
  struct _SINGLE_LIST_ENTRY *v9; // r9
  ULONG v10; // esi
  __int64 v11; // r8
  struct _SINGLE_LIST_ENTRY *v12; // r9
  unsigned int v13; // r12d
  unsigned int v14; // r15d
  char *Buffer; // rax
  HANDLE *v16; // r14
  HANDLE v17; // rdx
  ULONG Length; // ebp
  ULONG v19; // r14d
  int Event; // ebx
  char *v21; // r14
  ULONG i; // ecx
  unsigned int k; // esi
  ULONG j; // ecx
  int v26; // [rsp+50h] [rbp-68h]
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-60h] BYREF
  PVOID v28; // [rsp+60h] [rbp-58h]
  int v29; // [rsp+C0h] [rbp+8h]
  char v31; // [rsp+D0h] [rbp+18h]
  char v34; // [rsp+F0h] [rbp+38h]

  ByteOffset.QuadPart = 0LL;
  v6 = a4;
  Pool = (char *)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x1400uLL, 0x77624D43u);
  if ( Pool )
  {
    v10 = 0;
    v31 = 0;
    v26 = 0;
    v29 = 0;
    if ( (a6 & 1) != 0 )
    {
      v29 = CmpSetIoPriorityThread((LegacyAutoBoost *)KeGetCurrentThread(), 0, v8, v9);
      v26 = CmpSetPriorityThread((ULONG_PTR)KeGetCurrentThread(), 4);
      v31 = 1;
    }
    v34 = CmpSetRespectIoPriorityThread((__int64)KeGetCurrentThread(), 1);
    v13 = 0;
LABEL_5:
    if ( v13 >= a5 )
    {
      v21 = Pool + 512;
      if ( v10 )
      {
        KeWaitForMultipleObjects(v10, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
        for ( i = 0; i < v10; ++i )
        {
          Event = *(_DWORD *)&Pool[16 * i + 4096];
          if ( Event < 0 )
          {
            goto LABEL_28;
          }
        }
      }
      Event = 0;
    }
    else
    {
      v14 = *(_DWORD *)(v6 + 24LL * v13 + 16);
      ByteOffset.QuadPart = *(unsigned int *)(v6 + 24LL * v13);
      for ( Buffer = *(char **)(v6 + 24LL * v13 + 8); ; Buffer = (char *)v28 + Length )
      {
        v28 = Buffer;
        if ( !v14 )
        {
          v6 = a4;
          ++v13;
          goto LABEL_5;
        }
        v16 = (HANDLE *)&Pool[8 * v10];
        v17 = *v16;
        if ( !*v16 )
        {
          Event = CmpCreateEvent(SynchronizationEvent, (HANDLE *)&Pool[8 * v10], v16 + 64);
          if ( Event < 0 )
          {
            break;
          }
          v17 = *v16;
          Buffer = (char *)v28;
        }
        Length = 0x100000;
        if ( v14 < 0x100000 )
        {
          Length = v14;
        }
        if ( ZwWriteFile(a2, v17, 0LL, 0LL, (PIO_STATUS_BLOCK)&Pool[16 * v10 + 4096], Buffer, Length, &ByteOffset, 0LL) < 0 )
        {
          Length = 0x10000;
          if ( v14 < 0x10000 )
          {
            Length = v14;
          }
          Event = ZwWriteFile(
                    a2,
                    *v16,
                    0LL,
                    0LL,
                    (PIO_STATUS_BLOCK)&Pool[16 * v10 + 4096],
                    v28,
                    Length,
                    &ByteOffset,
                    0LL);
          if ( Event < 0 )
          {
            break;
          }
        }
        v19 = v10 + 1;
        ByteOffset.QuadPart += Length;
        if ( v10 == 63 )
        {
          KeWaitForMultipleObjects(v19, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
          v10 = 0;
          for ( j = 0; j < v19; ++j )
          {
            Event = *(_DWORD *)&Pool[16 * j + 4096];
            if ( Event < 0 )
            {
              v21 = Pool + 512;
              goto LABEL_28;
            }
          }
        }
        else
        {
          ++v10;
        }
        v14 -= Length;
      }
      v21 = Pool + 512;
      if ( v10 )
      {
        KeWaitForMultipleObjects(v10, (PVOID *)Pool + 64, WaitAll, Executive, 0, 0, 0LL, (PKWAIT_BLOCK)(Pool + 1024));
      }
    }
LABEL_28:
    if ( v31 )
    {
      CmpSetIoPriorityThread((LegacyAutoBoost *)KeGetCurrentThread(), v29, v11, v12);
      CmpSetPriorityThread((ULONG_PTR)KeGetCurrentThread(), v26);
    }
    CmpSetRespectIoPriorityThread((__int64)KeGetCurrentThread(), v34);
    for ( k = 0; k < 0x40; ++k )
    {
      if ( !*(_QWORD *)&Pool[8 * k] )
      {
        break;
      }
      ObfDereferenceObject(*(PVOID *)&v21[8 * k]);
      ZwClose(*(HANDLE *)&Pool[8 * k]);
    }
    CmSiFreeMemory((PPRIVILEGE_SET)Pool);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Event;
}
