/*
 * XREFs of EtwpCoverageHighIrqlCPWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageRecord
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     TelemetryCoverageStringHashInternal
 */

void __fastcall EtwpCoverageHighIrqlCPWorkItemCallback(int **a1)
{
  int *v1; // rsi
  _QWORD **v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // dl
  int v7; // r15d
  _QWORD *v8; // rax
  unsigned __int64 v9; // r12
  _BYTE *v10; // rbp
  _OWORD v11[6]; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+90h] [rbp+8h] BYREF

  v1 = *a1;
  v12 = 0;
  memset(v11, 0, 24);
  v3 = (_QWORD **)(v1 + 10);
  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1 + 3);
    v5 = *v3;
    v6 = v4;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v3 || (v8 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v3 = v8;
    v7 = 1;
    v8[1] = v3;
LABEL_8:
    v9 = v5[3];
    v10 = (_BYTE *)v5[4];
    v5[4] = v9;
    KeReleaseSpinLock((PKSPIN_LOCK)v1 + 3, v6);
    while ( (unsigned __int64)v10 < v9 )
    {
      *(_QWORD *)((char *)v11 + 12) = 0LL;
      DWORD1(v11[1]) = 0;
      *(_QWORD *)&v11[0] = v10;
      DWORD2(v11[0]) = TelemetryCoverageStringHashInternal(v10, &v12);
      EtwpCoverageRecord(a1, (__int64)v11);
      v10 += (unsigned int)(v12 + 1);
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v5, 'VwtE');
    }
  }
  v5 = (_QWORD *)*((_QWORD *)v1 + 4);
  if ( v5[4] < v5[3] )
  {
    v7 = 0;
    goto LABEL_8;
  }
  v5[3] = v5 + 5;
  v5[4] = v5 + 5;
  v1[24] = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)v1 + 3, v4);
}
