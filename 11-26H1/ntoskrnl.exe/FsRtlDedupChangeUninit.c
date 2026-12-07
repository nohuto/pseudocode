/*
 * XREFs of FsRtlDedupChangeUninit
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     McTemplateK0jjq_EtwWriteTransfer
 */

void __fastcall FsRtlDedupChangeUninit(_DWORD *a1, _QWORD *a2, __int64 a3)
{
  PVOID *i; // rcx
  char *v7; // rdx
  PVOID *v8; // rax
  PVOID **v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+28h] [rbp-10h]

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = (PVOID *)FsRtlDedupChangeData; i != &FsRtlDedupChangeData; i = (PVOID *)*i )
  {
    v7 = (char *)i[2] - *a2;
    if ( !v7 )
    {
      v7 = (char *)i[3] - a2[1];
    }
    v8 = (PVOID *)*i;
    if ( !v7 )
    {
      if ( v8[1] != i || (v9 = (PVOID **)i[1], *v9 != i) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      v8[1] = v9;
      ExFreePoolWithTag(i, 'hCeD');
      break;
    }
  }
  ExReleaseResourceLite(&Resource);
  if ( (Microsoft_Windows_Dedup_ChangeEnableBits & 8) != 0 )
  {
    LODWORD(v13) = *a1;
    McTemplateK0jjq_EtwWriteTransfer(v11, v10, v12, (__int64)a2, a3, v13);
  }
}
