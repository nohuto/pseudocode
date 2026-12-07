/*
 * XREFs of IppSetMulticastSessionState
 * Callers:
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppUninitializeSessionState
 * Callees:
 *     IppGetMulticastSessionStateSourceList
 *     IppModifyMulticastSessionState
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  char *Pool2; // rsi
  __int64 v8; // rbp
  __int64 v9; // rcx
  size_t v10; // r13
  int v11; // eax
  char *v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  __int64 v18; // r8
  unsigned int v19; // ebx
  char *v20; // rax
  __int64 v21; // r8
  unsigned int v22; // r15d
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  unsigned int v25; // r15d
  char *v26; // [rsp+48h] [rbp-40h]
  unsigned int v27; // [rsp+90h] [rbp+8h]

  Pool2 = 0LL;
  v8 = a2;
  v9 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  v11 = *(_DWORD *)(a2 + 48);
  if ( v11 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v10 * v11), 'gnpI');
    if ( !Pool2 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v18,
          L"multicast source delete list (IPNG)");
      }
      return (unsigned int)-1073741670;
    }
  }
  v12 = 0LL;
  if ( *(_DWORD *)(v8 + 24) == a3 )
  {
    v19 = 0;
    if ( a4 )
    {
      v20 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a4 * (unsigned int)v10, 'gnpI');
      v12 = v20;
      if ( !v20 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v21,
            L"multicast source add list (IPNG)");
        }
        v16 = -1073741670;
        goto LABEL_5;
      }
      v19 = a4;
      memmove(v20, Src, a4 * (unsigned int)v10);
    }
    v22 = 0;
    v23 = (_QWORD *)(v8 + 32);
    v24 = *(_QWORD **)(v8 + 32);
    v27 = 0;
    while ( v24 != v23 )
    {
      v25 = 0;
      if ( !v19 )
      {
        goto LABEL_26;
      }
      do
      {
        v26 = &v12[v25 * (unsigned int)v10];
        if ( !memcmp(v24 + 2, v26, v10) )
        {
          break;
        }
        ++v25;
      }
      while ( v25 < v19 );
      v8 = a2;
      if ( v25 < v19 )
      {
        --v19;
        memmove(v26, &v12[(unsigned int)v10 * v19], v10);
        v22 = v27;
      }
      else
      {
LABEL_26:
        memmove(&Pool2[v27 * (unsigned int)v10], v24 + 2, v10);
        v22 = ++v27;
      }
      v24 = (_QWORD *)*v24;
      v23 = (_QWORD *)(v8 + 32);
    }
    v15 = IppModifyMulticastSessionState(v9, v8, v22, (__int64)Pool2, a3, v19, (__int64)v12);
  }
  else
  {
    v13 = *(_DWORD *)(v8 + 48);
    IppGetMulticastSessionStateSourceList(v8, (__int64)Pool2);
    v15 = IppModifyMulticastSessionState(v14, v8, v13, (__int64)Pool2, a3, a4, (__int64)Src);
  }
  v16 = v15;
LABEL_5:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return v16;
}
