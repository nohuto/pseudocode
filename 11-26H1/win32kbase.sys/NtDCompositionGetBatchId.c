/*
 * XREFs of NtDCompositionGetBatchId
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBatchId@CApplicationChannel@DirectComposition@@QEBAKW4DCOMPOSITIONBATCHSELECTOR@@@Z
 *     _guard_dispatch_icall
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtDCompositionGetBatchId(__int64 a1, int a2, _DWORD *a3)
{
  void (__fastcall ***v4)(_QWORD); // rbx
  void (__fastcall ***v5)(_QWORD); // r12
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // r15
  _QWORD *CurrentProcessWin32Process; // rax
  _ERESOURCE *v10; // rdi
  _QWORD *v11; // rax
  _ERESOURCE *v12; // rdi
  int BatchId; // edi
  _DWORD Buffer[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  int v17; // [rsp+70h] [rbp+8h]

  v17 = a1;
  v4 = 0LL;
  if ( a3 )
  {
    v5 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v8 = 0LL;
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
    if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
    {
      v8 = CurrentProcessWin32Process[32];
    }
    if ( v8 )
    {
      v10 = *(_ERESOURCE **)(v8 + 8);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v10, 1u);
      Buffer[0] = v17;
      Buffer[1] = 0;
      v16 = 0LL;
      v11 = RtlLookupElementGenericTable(*(PRTL_GENERIC_TABLE *)v8, Buffer);
      if ( v11 )
      {
        v7 = v11[1];
      }
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      }
      else
      {
        v6 = -1073741790;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 8));
      KeLeaveCriticalRegion();
    }
    else
    {
      v6 = -1073741823;
    }
    if ( v7 )
    {
      v12 = *(_ERESOURCE **)(v7 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v12, 1u);
      v5 = (void (__fastcall ***)(_QWORD))v7;
    }
    if ( v6 < 0 )
    {
      goto LABEL_22;
    }
    if ( ((unsigned int (__fastcall *)(_QWORD))(*v5)[1])(v5) == 1 )
    {
      v4 = v5;
    }
    else
    {
      v6 = -1073741811;
      (**v5)(v5);
    }
    if ( v6 < 0 )
    {
LABEL_22:
      BatchId = 0;
    }
    else
    {
      BatchId = DirectComposition::CApplicationChannel::GetBatchId((__int64)v4, a2);
      (**v4)(v4);
    }
    if ( v6 >= 0 )
    {
      RtlWriteULongToUser(a3, BatchId);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
