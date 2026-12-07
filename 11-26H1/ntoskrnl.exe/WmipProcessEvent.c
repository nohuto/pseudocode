/*
 * XREFs of WmipProcessEvent
 * Callers:
 *     WmipEventNotification
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipSendGuidUpdateNotifications
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     WmipDereferenceEvent
 *     WmipFindGEByGuid
 *     WmipIncludeStaticNames
 *     WmipUnreferenceEntry
 *     WmipWriteWnodeToObject
 */

__int64 __fastcall WmipProcessEvent(unsigned int *Src, char a2, char a3)
{
  char v3; // r12
  unsigned int *v4; // rsi
  unsigned int *v5; // rbx
  unsigned int *v6; // rdi
  volatile signed __int64 *GEByGuid; // r13
  unsigned int v8; // r15d
  volatile signed __int64 *v9; // r14
  volatile signed __int64 *v10; // r14
  char *v12; // rax
  volatile signed __int64 *v13; // [rsp+30h] [rbp-58h]
  volatile signed __int64 *Object; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  v4 = Src;
  if ( (Src[11] & 0x2000) == 0 )
  {
    v5 = Src;
    v6 = 0LL;
LABEL_3:
    if ( (v5[11] & 0x80u) != 0 )
    {
      v5 = WmipIncludeStaticNames(v5, *v5);
    }
    GEByGuid = WmipFindGEByGuid((_QWORD *)v5 + 3, 1);
    if ( GEByGuid )
    {
      v8 = 0;
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      v9 = (volatile signed __int64 *)*((_QWORD *)GEByGuid + 5);
      if ( v9 != GEByGuid + 5 )
      {
        do
        {
          v13 = (volatile signed __int64 *)*v9;
          Object = v9 - 5;
          if ( ObReferenceObjectSafe((PVOID)(v9 - 5)) )
          {
            if ( (*((_DWORD *)v9 + 31) & 2) != 0 )
            {
              if ( *((_QWORD *)v9 + 4) )
              {
                guard_dispatch_icall_no_overrides((__int64)v5, *((_QWORD *)v9 + 5));
              }
              v10 = v9 - 5;
            }
            else
            {
              v10 = v9 - 5;
              if ( (int)WmipWriteWnodeToObject((__int64)Object, v5, a2) < 0 )
              {
                v8 = -1073741823;
              }
            }
            ObfDereferenceObject((PVOID)v10);
          }
          v9 = v13;
        }
        while ( v13 != GEByGuid + 5 );
        v4 = Src;
        v3 = a3;
      }
      KeReleaseMutex(&WmipSMMutex, 0);
      WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, GEByGuid);
    }
    else
    {
      v8 = -1073741163;
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( v5 != v4 && v5 != v6 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    return v8;
  }
  v12 = WmipDereferenceEvent((__int64)Src);
  v6 = (unsigned int *)v12;
  if ( v12 )
  {
    v5 = (unsigned int *)v12;
    goto LABEL_3;
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return 3221225473LL;
}
