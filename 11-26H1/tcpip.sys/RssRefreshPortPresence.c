/*
 * XREFs of RssRefreshPortPresence
 * Callers:
 *     RssBindingWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssCheckBindingUnderLock
 *     RssFindOrCreateAdapter
 *     RssGetControlHandleFromBinding
 *     RssLockBindingList
 *     RssLockBindingPortList
 *     RssQueryInterfacePortInformation
 *     RssReleaseControlHandle
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssUnlockBindingList
 *     RssUnlockBindingPortList
 *     WPP_SF_DDd
 */

void __fastcall RssRefreshPortPresence(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rdx
  char v4; // al
  int v5; // r9d
  int v6; // ebx
  _DWORD *v7; // rsi
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  unsigned int v12; // r15d
  __int64 v13; // rbx
  unsigned int v14; // eax
  int v15; // r9d
  __int64 v16; // rax
  unsigned int v17; // r9d
  char v18; // cl
  _OWORD *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  void *v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  PVOID P; // [rsp+30h] [rbp-48h] BYREF
  int v29; // [rsp+38h] [rbp-40h] BYREF
  __int64 v30; // [rsp+40h] [rbp-38h] BYREF
  GUID v31; // [rsp+48h] [rbp-30h] BYREF
  GUID v32; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0LL;
  v29 = 0;
  v30 = 0LL;
  P = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v30, &v29) )
  {
    if ( dword_14022C424 == 1 && (unk_140236827 & 2) != 0 )
    {
      if ( v29 )
      {
        v4 = 23;
      }
      else
      {
        v4 = 2;
      }
      v5 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v32.Data4[4] = 0;
      *(_QWORD *)&v32.Data1 = &RssStartedModules;
      *(_DWORD *)v32.Data4 = v5;
      McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v3, &v32, v5, v4, 2);
    }
    v6 = RssQueryInterfacePortInformation(v30, *(_DWORD *)(a1 + 52), &P);
    v7 = P;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
    {
      if ( P )
      {
        v8 = *((_DWORD *)P + 1);
      }
      else
      {
        v8 = 0;
      }
      LODWORD(v27) = v6;
      LODWORD(v26) = v8;
      WPP_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_5cedaece91603d6ea2ff43036110d5e2_Traceguids,
        *(_DWORD *)(a1 + 52),
        v26,
        v27);
    }
    if ( v6 >= 0 )
    {
      v9 = v7[1];
      if ( v9 )
      {
        v10 = 0;
        v11 = 0;
        v12 = 0;
        *(_QWORD *)&v32.Data1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v9, 'BssR');
        v13 = *(_QWORD *)&v32.Data1;
        if ( *(_QWORD *)&v32.Data1 )
        {
          v14 = v7[1];
          v1 = (__int64)v7 + (unsigned int)v7[2];
          LODWORD(P) = v14;
        }
        else
        {
          v14 = 0;
          LODWORD(P) = 0;
          if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
          {
            v15 = *(_DWORD *)(a1 + 52);
            *(_DWORD *)&v31.Data4[4] = 0;
            *(_QWORD *)&v31.Data1 = &RssStartedModules;
            *(_DWORD *)v31.Data4 = v15;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v31, v15, 12, 23);
            v14 = 0;
          }
        }
        while ( 1 )
        {
          if ( v11 >= v14 )
          {
            if ( v10 >= *(_DWORD *)(a1 + 48) )
            {
              RssLockBindingPortList(a1);
              v25 = *(void **)(a1 + 56);
              if ( v25 )
              {
                ExFreePoolWithTag(v25, 'BssR');
              }
              *(_DWORD *)(a1 + 128) &= ~0x80u;
              *(_QWORD *)(a1 + 56) = v13;
              *(_DWORD *)(a1 + 48) = v12;
              RssCheckBindingUnderLock(a1);
              RssUnlockBindingPortList(a1);
              goto LABEL_42;
            }
            if ( v11 == v14 )
            {
              goto LABEL_35;
            }
          }
          if ( v10 == *(_DWORD *)(a1 + 48) )
          {
            goto LABEL_28;
          }
          v16 = *(_QWORD *)(a1 + 56);
          v17 = *(_DWORD *)(v1 + 4);
          if ( v17 > *(_DWORD *)(v16 + 16LL * v10) )
          {
LABEL_35:
            RssLockBindingList();
            RssLockBindingPortList(a1);
            v21 = *(_QWORD *)(a1 + 56);
            *(_DWORD *)(a1 + 128) |= 0x80u;
            v22 = *(_QWORD *)(v21 + 16LL * v10 + 8);
            *(_QWORD *)(v21 + 16LL * v10 + 8) = 0LL;
            RssUnlockBindingPortList(a1);
            RssRemoveAdapterFromBindingAndDereference(v22, a1, v23, v24);
            RssUnlockBindingList();
            v14 = (unsigned int)P;
            ++v10;
            v13 = *(_QWORD *)&v32.Data1;
          }
          else
          {
            if ( v17 < *(_DWORD *)(v16 + 16LL * v10) )
            {
LABEL_28:
              v18 = 1;
              goto LABEL_30;
            }
            v18 = 0;
LABEL_30:
            v19 = (_OWORD *)(v13 + 16LL * v12);
            if ( v18 )
            {
              if ( RssFindOrCreateAdapter(v30, v1, a1, 0LL, v13 + 16LL * v12) )
              {
                ++v12;
              }
            }
            else
            {
              v20 = 2LL * v10;
              ++v12;
              ++v10;
              *v19 = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 8 * v20);
            }
            ++v11;
            v1 += (unsigned int)v7[3];
            v14 = (unsigned int)P;
          }
        }
      }
    }
    if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
    {
      *(_DWORD *)v31.Data4 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v31.Data4[4] = 0;
      *(_QWORD *)&v31.Data1 = &RssStartedModules;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v31, *(int *)v31.Data4, 12, v6);
    }
LABEL_42:
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'gssR');
    }
    RssReleaseControlHandle(a1, v29);
  }
}
