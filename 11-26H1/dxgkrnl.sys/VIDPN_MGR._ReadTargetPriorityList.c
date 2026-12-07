/*
 * XREFs of ?_ReadTargetPriorityList@VIDPN_MGR@@AEAAJQEAXPEBU_UNICODE_STRING@@PEAV?$AutoBuffer@I@DMM@@@Z
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 __fastcall VIDPN_MGR::_ReadTargetPriorityList(__int64 a1, void *a2, UNICODE_STRING *a3, _QWORD *a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 result; // rax
  char *v13; // rdi
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  SIZE_T v16; // rbx
  void *v17; // rcx
  void **v18; // [rsp+30h] [rbp-48h] BYREF
  __int128 v19; // [rsp+38h] [rbp-40h]
  void **v20; // [rsp+48h] [rbp-30h]
  PVOID KeyValueInformation; // [rsp+50h] [rbp-28h]
  __int64 v22; // [rsp+58h] [rbp-20h]
  __int64 v23; // [rsp+60h] [rbp-18h]
  ULONG ResultLength; // [rsp+B0h] [rbp+38h] BYREF
  int v25; // [rsp+B4h] [rbp+3Ch]

  v25 = HIDWORD(a1);
  ResultLength = 0;
  v7 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v11 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL )
  {
    v18 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
    KeyValueInformation = 0LL;
    v20 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
    v19 = 0LL;
    v22 = 0LL;
    v23 = 256LL;
    DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v18, ResultLength);
    v13 = (char *)KeyValueInformation;
    if ( KeyValueInformation )
    {
      v14 = ZwQueryValueKey(a2, a3, KeyValuePartialInformation, KeyValueInformation, ResultLength, &ResultLength);
      v15 = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 915;
LABEL_14:
        DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v18);
        return v15;
      }
      v16 = (ResultLength - 12) & 0xFFFFFFFC;
      DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a4, v16);
      v17 = (void *)a4[4];
      if ( v17 )
      {
        memmove(v17, v13 + 12, v16);
        v15 = 0;
        goto LABEL_14;
      }
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 932;
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 899;
    }
    v15 = -1073741801;
    goto LABEL_14;
  }
  if ( v7 >= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 885;
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8, v10) + 24) = v11;
  result = 3221226021LL;
  WdLogGlobalForLineNumber = 888;
  return result;
}
