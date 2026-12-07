/*
 * XREFs of ReferenceProcessPartitions
 * Callers:
 *     ?VidMmOpenResourcePoolForProcess@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_RESOURCE_POOL@@PEAPEAX@Z
 * Callees:
 *     CreateTemporaryJobPartition
 *     GetProcessResourcePoolType
 *     OpenPartitionsByName
 */

__int64 __fastcall ReferenceProcessPartitions(__int64 a1, PVOID *a2, PVOID *a3, _QWORD *a4, char *a5)
{
  char v8; // di
  int ProcessResourcePoolType; // eax
  int v10; // ebx
  __int64 result; // rax
  wchar_t *v12; // rdx
  wchar_t *v13; // rcx

  v8 = 0;
  ProcessResourcePoolType = GetProcessResourcePoolType(a1);
  *a4 = 0LL;
  v10 = ProcessResourcePoolType;
  if ( ProcessResourcePoolType != 3 && ProcessResourcePoolType != 4
    || (result = CreateTemporaryJobPartition(a4), (int)result >= 0) )
  {
    if ( v10 == 1 )
    {
      v12 = 0LL;
    }
    else
    {
      if ( v10 != 2 )
      {
        if ( v10 == 3 )
        {
          v12 = 0LL;
          v13 = L"NP";
          v8 = 1;
        }
        else
        {
          if ( v10 != 4 )
          {
            v12 = (wchar_t *)(-(__int64)(byte_14008C6E4 != 0) & (unsigned __int64)L"bd");
            goto LABEL_13;
          }
          v13 = L">@";
          v12 = L"NP";
        }
LABEL_14:
        result = OpenPartitionsByName((__int128 *)v13, (__int128 *)v12, a2, a3);
        *a5 = v8;
        return result;
      }
      v12 = L"bd";
    }
LABEL_13:
    v13 = L">@";
    goto LABEL_14;
  }
  return result;
}
