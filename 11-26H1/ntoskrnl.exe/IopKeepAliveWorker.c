/*
 * XREFs of IopKeepAliveWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspAdjustKeepAliveCountProcess
 */

void IopKeepAliveWorker()
{
  KIRQL v0; // al
  KIRQL v1; // si
  PVOID v2; // rbx
  int v3; // edi
  PVOID v4; // rax
  PVOID *v5; // rcx
  bool v6; // zf
  __int64 v7; // rcx
  char v8; // r9
  KIRQL v9; // dl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F86690);
  qword_140F866C0 = (__int64)KeGetCurrentThread();
LABEL_2:
  v1 = v0;
  while ( 1 )
  {
    v2 = qword_140F86680;
    if ( qword_140F86680 == &qword_140F86680 )
    {
      break;
    }
    v3 = *((_DWORD *)qword_140F86680 + 8);
    *((_DWORD *)qword_140F86680 + 8) = 0;
    if ( v3 )
    {
      KeReleaseSpinLock(&qword_140F86690, v1);
      if ( v3 > 0 )
      {
        do
        {
          ObfReferenceObjectWithTag(*((PVOID *)v2 + 3), 'tlfD');
          PspAdjustKeepAliveCountProcess(*((_QWORD *)v2 + 3), 1, *((_QWORD *)v2 + 5), *((_BYTE *)v2 + 18));
          --v3;
        }
        while ( v3 );
        goto LABEL_14;
      }
      while ( 1 )
      {
        v7 = *((_QWORD *)v2 + 3);
        v8 = *((_BYTE *)v2 + 18);
        if ( v3 == -1 )
        {
          break;
        }
        PspAdjustKeepAliveCountProcess(v7, -1, *((_QWORD *)v2 + 5), v8);
        ObfDereferenceObjectWithTag(*((PVOID *)v2 + 3), 'tlfD');
        ++v3;
      }
      if ( (*(_DWORD *)((-(__int64)(v8 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + v7 + 1868) & 0x7FFFFFFF) == 1 )
      {
        v9 = KeAcquireSpinLockRaiseToDpc(&qword_140F86690);
        if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < *((_QWORD *)v2 + 6) )
        {
          --*((_DWORD *)v2 + 8);
          KeReleaseSpinLock(&qword_140F86690, v9);
          KeDelayExecutionThread(0, 1u, (PLARGE_INTEGER)v2 + 6);
LABEL_14:
          v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F86690);
          goto LABEL_2;
        }
        KeReleaseSpinLock(&qword_140F86690, v9);
        v8 = *((_BYTE *)v2 + 18);
        v7 = *((_QWORD *)v2 + 3);
      }
      PspAdjustKeepAliveCountProcess(v7, -1, *((_QWORD *)v2 + 5), v8);
      ObfDereferenceObjectWithTag(*((PVOID *)v2 + 3), 'tlfD');
      goto LABEL_14;
    }
    v4 = *(PVOID *)v2;
    if ( *(PVOID *)(*(_QWORD *)v2 + 8LL) != v2 || (v5 = (PVOID *)*((_QWORD *)v2 + 1), *v5 != v2) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *((_QWORD *)v4 + 1) = v5;
    v6 = *((_BYTE *)v2 + 17) == 1;
    *((_BYTE *)v2 + 16) = 0;
    if ( v6 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  byte_140F866B8 = 0;
  qword_140F866C0 = 0LL;
  KeReleaseSpinLock(&qword_140F86690, v1);
}
