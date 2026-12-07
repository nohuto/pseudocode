/*
 * XREFs of PiDmListRemoveObjectWorker
 * Callers:
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 * Callees:
 *     PiDmListUpdateAggregationCountWorker
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 */

char *__fastcall PiDmListRemoveObjectWorker(int a1, __int64 a2, char *a3, __int64 a4, char *a5)
{
  __int64 v7; // r10
  __int64 *v8; // rcx
  __int64 v9; // rdx
  char v10; // bl
  char *result; // rax
  __int64 **v12; // r9
  char *v13; // r8
  int v14; // edx
  int v15; // edx
  char *v16; // rax
  PVOID Buffer; // [rsp+40h] [rbp+18h] BYREF

  Buffer = a3;
  v7 = 5LL * a1;
  v8 = (__int64 *)(a4 + PiDmListDefs[5 * a1 + 3]);
  v9 = *v8;
  if ( *v8 )
  {
    if ( *(__int64 **)(v9 + 8) != v8 || (v12 = (__int64 **)v8[1], *v12 != v8) )
    {
      __fastfail(3u);
    }
    v13 = &a3[PiDmListDefs[v7 + 1]];
    v10 = 1;
    *v12 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v12;
    v14 = *((_DWORD *)v13 + 4);
    if ( v14 )
    {
      v15 = v14 - 1;
    }
    else
    {
      v16 = *(char **)v13;
      v15 = 0;
      while ( v16 != v13 )
      {
        v16 = *(char **)v16;
        ++v15;
      }
    }
    *((_DWORD *)v13 + 4) = v15;
    *v8 = 0LL;
    v8[1] = 0LL;
    PiDmObjectManagerAcquireExclusiveLock((_ERESOURCE *)a2);
    if ( !--*((_DWORD *)Buffer + 3) )
    {
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 104), &Buffer);
      PiDmObjectRelease(Buffer);
    }
    PiDmObjectManagerReleaseLock((_ERESOURCE *)a2);
    PiDmListUpdateAggregationCountWorker((__int64)Buffer, a4, -1);
  }
  else
  {
    v10 = 0;
  }
  result = a5;
  if ( a5 )
  {
    *a5 = v10;
  }
  return result;
}
