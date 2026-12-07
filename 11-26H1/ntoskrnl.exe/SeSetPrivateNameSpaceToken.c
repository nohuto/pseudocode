/*
 * XREFs of SeSetPrivateNameSpaceToken
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall SeSetPrivateNameSpaceToken(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  signed __int32 v9[18]; // [rsp+0h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 48), 1u);
  _InterlockedOr(v9, 0);
  if ( *(_BYTE *)(a1 + 204) )
  {
    v5 = -1073741525;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 200);
    v5 = 0;
    if ( a2 )
    {
      v7 = v6 | 0x10000;
    }
    else
    {
      v7 = v6 & 0xFFFEFFFF;
    }
    *(_DWORD *)(a1 + 200) = v7;
  }
  *(_QWORD *)(a1 + 56) = _InterlockedIncrement64(&ExpLuid);
  _InterlockedOr(v9, 0);
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegion();
  return v5;
}
