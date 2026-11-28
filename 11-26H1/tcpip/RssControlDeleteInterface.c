/*
 * XREFs of RssControlDeleteInterface @ 0x140266080
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssTraceBindingActivityStop @ 0x140132CE4 (RssTraceBindingActivityStop.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1401BACF0 (McTemplateK0qhq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     RssDeleteBinding @ 0x1402625C8 (RssDeleteBinding.c)
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  PVOID *v4; // rax
  PVOID *v5; // rcx
  PVOID *v6; // r14
  PVOID *v7; // r15
  PVOID *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rsi
  char v11; // bp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  PVOID **v15; // rax
  bool v16; // zf
  int v17; // r9d
  GUID v18; // [rsp+30h] [rbp-58h] BYREF

  if ( a1 != 2 && a1 != 23 )
    return;
  RssLockBindingList();
  v4 = (PVOID *)RssBindingList;
  do
  {
    if ( v4 == &RssBindingList )
      goto LABEL_17;
    v5 = (PVOID *)*v4;
    v6 = v4;
    v7 = v4;
    v8 = v4;
    v9 = (__int64)v4;
    v4 = (PVOID *)*v4;
  }
  while ( *((_DWORD *)v6 + 13) != a2 );
  if ( a1 == 2 )
  {
    v16 = v8[4] == 0LL;
    goto LABEL_27;
  }
  if ( a1 == 23 )
  {
    v16 = v8[2] == 0LL;
LABEL_27:
    if ( v16 )
    {
LABEL_17:
      RssUnlockBindingList();
      return;
    }
  }
  if ( v7[4] && (v10 = v8 + 2, v8[2]) )
  {
    v11 = 0;
  }
  else
  {
    if ( v5[1] != v8 || (v15 = (PVOID **)v8[1], *v15 != v8) )
      __fastfail(3u);
    *v15 = v5;
    v10 = (_QWORD *)(v9 + 16);
    v5[1] = v15;
    v11 = 1;
  }
  if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
  {
    v17 = *((_DWORD *)v6 + 13);
    *(_QWORD *)&v18.Data1 = &RssStartedModules;
    *(_DWORD *)&v18.Data4[4] = 0;
    *(_DWORD *)v18.Data4 = v17;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v9, &v18, v17, a1, 0);
  }
  RssUnlockBindingList();
  if ( a1 == 2 )
  {
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[5]);
    v7[4] = 0LL;
  }
  else
  {
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[3]);
    *v10 = 0LL;
  }
  if ( v11 )
  {
    RssTraceBindingActivityStop(*((unsigned int *)v6 + 13), v12, v13, v14);
    RssDeleteBinding(v8);
  }
}
