/*
 * XREFs of ?QueryInterface@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005F5D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180216330 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackI.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180216340 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180216340.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackItem::QueryInterface(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // eax
  char *v6; // rcx
  int v7; // eax

  v3 = 0;
  *a3 = 0LL;
  if ( !a2->Data1 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_13;
    }
    v5 = *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4];
    goto LABEL_12;
  }
  if ( a2->Data1 == -1350114592 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      goto LABEL_13;
    }
    v5 = *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4];
LABEL_12:
    if ( *(_DWORD *)&a2->Data4[4] == v5 )
    {
      *a3 = this;
      (*(void (__fastcall **)(Windows::Internal::Feedback::InternalFeedbackItem *))(*(_QWORD *)this + 8LL))(this);
      return v3;
    }
    goto LABEL_13;
  }
  if ( a2->Data1 == 233364612
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25.Data4[4] )
  {
    goto LABEL_7;
  }
LABEL_13:
  this = (Windows::Internal::Feedback::InternalFeedbackItem *)((char *)this + 8);
  if ( a2->Data1 != 56
    || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    v6 = (char *)this + 8;
    if ( a2->Data1 == -1796592748 )
    {
      if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
      {
        goto LABEL_23;
      }
      v7 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
    }
    else
    {
      if ( a2->Data1 != 3
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
      {
        goto LABEL_23;
      }
      v7 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
    }
    if ( *(_DWORD *)&a2->Data4[4] == v7 )
    {
      *a3 = v6;
      v4 = 0;
LABEL_24:
      if ( v4 < 0 )
        return (unsigned int)v4;
      goto LABEL_8;
    }
LABEL_23:
    v4 = -2147467262;
    goto LABEL_24;
  }
LABEL_7:
  *a3 = this;
  v4 = 0;
LABEL_8:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v4;
}
