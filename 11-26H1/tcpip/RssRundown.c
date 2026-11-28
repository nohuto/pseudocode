/*
 * XREFs of RssRundown @ 0x14028A304
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     McTemplateK0qqqhxxqqbr7_EtwWriteTransfer @ 0x1401BAD70 (McTemplateK0qqqhxxqqbr7_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void RssRundown()
{
  PVOID *i; // rbx
  __int64 *v1; // rbx
  PVOID *v2; // rsi
  unsigned int v3; // edi
  int v4; // r9d
  _QWORD *v5; // rax
  __int64 *v6; // rdi
  __int64 *v7; // rsi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // bp
  int v11; // ecx
  int v12; // edx
  int v13; // r9d
  int v14; // [rsp+20h] [rbp-88h]
  char v15; // [rsp+28h] [rbp-80h]
  int v16; // [rsp+30h] [rbp-78h]
  int v17; // [rsp+38h] [rbp-70h]
  int v18; // [rsp+40h] [rbp-68h]
  __int64 v19; // [rsp+58h] [rbp-50h]
  GUID v20; // [rsp+60h] [rbp-48h] BYREF

  if ( RssStartedModules == 15 )
  {
    RssLockBindingList();
    i = (PVOID *)RssBindingList;
    while ( i != &RssBindingList )
    {
      v2 = i;
      v3 = 0;
      for ( i = (PVOID *)*i; v3 < *((_DWORD *)v2 + 12); ++v3 )
      {
        if ( dword_14022C424 == 1 )
        {
          v20 = 0LL;
          if ( (byte_140236827 & 2) != 0 )
          {
            v4 = *((_DWORD *)v2 + 13);
            *(_QWORD *)&v20.Data1 = &RssStartedModules;
            v5 = v2[7];
            *(_DWORD *)v20.Data4 = v4;
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_BINDING_RUNDOWN,
              &v20,
              v4,
              *(_DWORD *)(v5[2 * v3 + 1] + 96LL),
              v5[2 * v3]);
          }
        }
      }
    }
    v1 = (__int64 *)RssAdapterList;
    while ( v1 != &RssAdapterList )
    {
      v6 = v1;
      v7 = v1;
      v1 = (__int64 *)*v1;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6 + 2);
      v9 = *((_DWORD *)v6 + 32);
      v10 = v8;
      if ( (v9 & 2) != 0 )
        LOBYTE(v11) = -22;
      else
        v11 = ((unsigned __int8)v9 >> 2) & 1 | 0x3E8;
      if ( dword_14022C424 == 1 )
      {
        v20 = 0LL;
        if ( (byte_140236827 & 2) != 0 )
        {
          v12 = *((unsigned __int16 *)v6 + 36);
          v13 = *((_DWORD *)v6 + 24);
          *(_QWORD *)&v20.Data1 = (char *)&RssStartedModules + 1;
          v19 = v6[8];
          v15 = *((_DWORD *)v6 + 35);
          v14 = *((_DWORD *)v6 + 30);
          *(_DWORD *)v20.Data4 = v13;
          McTemplateK0qqqhxxqqbr7_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)(4 * v12),
            &v20,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            v11,
            4 * v12,
            v19);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v7 + 2, v10);
    }
    RssUnlockBindingList();
  }
}
