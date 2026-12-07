/*
 * XREFs of PiDqQuerySerializeActionQueue
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 * Callees:
 *     ExFreePoolWithTag
 *     PiDqActionDataCreate
 *     PiDqActionDataFree
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryGetObjectManager
 *     PiDqQueryLock
 *     PiDqQueryUnlock
 */

__int64 __fastcall PiDqQuerySerializeActionQueue(
        KSPIN_LOCK a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        int *a5,
        _DWORD *a6)
{
  int v7; // r14d
  int v8; // ebx
  _ERESOURCE *ObjectManager; // rax
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  _QWORD *v21; // rax
  _QWORD *v22; // r15
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+40h] [rbp-48h] BYREF
  int v29; // [rsp+48h] [rbp-40h]
  int v30; // [rsp+4Ch] [rbp-3Ch]
  PVOID P; // [rsp+50h] [rbp-38h]
  int v32; // [rsp+58h] [rbp-30h]
  bool v33; // [rsp+5Ch] [rbp-2Ch]
  char v34; // [rsp+5Dh] [rbp-2Bh]
  __int16 v35; // [rsp+5Eh] [rbp-2Ah]
  PVOID v36; // [rsp+98h] [rbp+10h] BYREF

  v7 = 0;
  v36 = 0LL;
  v35 = 0;
  v28 = a2;
  v29 = a3;
  v30 = 16;
  P = 0LL;
  v32 = 0;
  LOBYTE(a4) = (unsigned __int8)a4 & 3;
  v33 = (_BYTE)a4 == 3;
  v34 = 0;
  PiDqQueryLock(a1, a2, a3, a4);
  v8 = *(_DWORD *)(a1 + 216);
  PiDqQueryUnlock(a1);
  if ( (v8 & 0x20) == 0 )
  {
    ObjectManager = PiDqQueryGetObjectManager(a1);
    v7 = PiDqObjectManagerEnumerateAndRegisterQuery(ObjectManager, a1, v10, v11);
  }
  if ( v7 < 0 )
  {
LABEL_29:
    *a5 = 0;
    *a6 = 0;
  }
  else
  {
    v7 = MesEncodeIncrementalHandleCreate((__int64)&v28, (__int64)PiDqSerializationAlloc);
    if ( v7 >= 0 )
    {
      LODWORD(v27) = (*(_DWORD *)(a1 + 216) & 2) != 0 ? 2 : 0;
      v7 = MesIncrementalHandleReset(0LL, (__int64)&v28, 0LL, 0LL, 0LL, v27);
      if ( v7 >= 0 )
      {
        *a5 = v30;
        *a6 = 0;
        PiDqQueryLock(a1, v12, v13, v14);
        v36 = *(PVOID *)(a1 + 184);
        *(_QWORD *)(a1 + 184) = 0LL;
        PiDqQueryUnlock(a1);
        do
        {
          if ( v36 )
          {
            LODWORD(v26) = 1;
            NdrMesTypeEncode3(
              0LL,
              (__int64)"TP 3\a",
              (__int64)&off_140004D20,
              (__int64)&off_140E06EE0,
              v26,
              (__int64)&v36);
            if ( (_BYTE)v35 )
            {
              v7 = -1073741819;
              goto LABEL_29;
            }
            if ( v34 )
            {
              PiDqQueryLock(a1, v18, v19, v20);
              *(_QWORD *)(a1 + 184) = v36;
              v36 = 0LL;
              PiDqQueryUnlock(a1);
              *a6 = v32 + 16;
              break;
            }
            *a5 = v30;
            PiDqActionDataFree(v36);
            v36 = 0LL;
          }
          PiDqQueryLock(a1, v15, v16, v17);
          v21 = (_QWORD *)(a1 + 192);
          v22 = *(_QWORD **)(a1 + 192);
          if ( v22 == (_QWORD *)(a1 + 192) )
          {
            PiDqQueryUnlock(a1);
            break;
          }
          if ( (_QWORD *)v22[1] != v21 || (v23 = *v22, *(_QWORD **)(*v22 + 8LL) != v22) )
          {
            __fastfail(3u);
          }
          *v21 = v23;
          *(_QWORD *)(v23 + 8) = v21;
          --*(_DWORD *)(a1 + 208);
          PiDqQueryUnlock(a1);
          v24 = PiDqActionDataCreate(
                  *(_QWORD *)(a1 + 24),
                  (struct _SECURITY_SUBJECT_CONTEXT *)(a1 + 32),
                  (__int64)v22,
                  &v36);
          PiDqQueryActionQueueEntryFree(v22);
          v7 = 0;
          if ( v24 != -1073741772 )
          {
            v7 = v24;
          }
        }
        while ( v7 >= 0 );
      }
    }
    if ( v7 < 0 )
    {
      goto LABEL_29;
    }
  }
  if ( v36 )
  {
    PiDqActionDataFree(v36);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'XpnP');
  }
  return (unsigned int)v7;
}
