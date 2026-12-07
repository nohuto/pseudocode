/*
 * XREFs of MiReadImageHeaders
 * Callers:
 *     MiCreateImageMapHeader
 *     MiCreateImageMapReadNtHeader
 *     MiCreateImageMapSectionHeaders
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     MiCopyFromDirectMapExtent
 *     MiIsRetryIoStatus
 *     MiPageRead
 */

__int64 __fastcall MiReadImageHeaders(struct _FILE_OBJECT *a1, _DWORD *a2, __int64 a3, struct _IO_STATUS_BLOCK *a4)
{
  unsigned __int64 v4; // rbp
  int v6; // r14d
  __int64 v7; // r15
  NTSTATUS Status; // ebx
  ULONG_PTR Information; // rcx
  unsigned __int64 v12; // r14
  __int64 **v13; // rdi
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  void *v18; // rcx
  __int64 *v19; // rdx
  unsigned __int64 v20; // r9
  _KEVENT Object[3]; // [rsp+40h] [rbp-58h] BYREF
  LARGE_INTEGER v22; // [rsp+A8h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v6 = *(_DWORD *)(a3 + 24);
  v7 = *(unsigned int *)(a3 + 40);
  v22.QuadPart = v4 << 12;
  a4->Information = 0LL;
  if ( a2 )
  {
    Status = MiCopyFromDirectMapExtent(a2, a3, (ULONG_PTR *)&v22.QuadPart, (__int64)a4);
  }
  else
  {
    memset(Object, 0, 24);
    KeInitializeEvent(Object, NotificationEvent, 0);
    Status = MiPageRead(a1, (struct _MDL *)a3, &v22, Object, a4, 2, 0LL);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(Object, WrPageIn, 0, 0, 0LL);
      Status = a4->Status;
    }
  }
  if ( Status < 0 )
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 32;
    if ( !MiIsRetryIoStatus(Status, 0LL) && Status != STATUS_FILE_LOCK_CONFLICT && Status != STATUS_FILE_IS_OFFLINE )
    {
      return (unsigned int)-1073741792;
    }
  }
  else
  {
    Information = a4->Information;
    v12 = v7 + (v6 & 0xFFF) + 4095LL;
    if ( Information != (v12 & 0xFFFFFFFFFFFFF000uLL) )
    {
      memset_0((void *)(*(_QWORD *)(a3 + 24) + Information), 0, (v12 & 0xFFFFFFFFFFFFF000uLL) - Information);
    }
    v13 = *(__int64 ***)a3;
    if ( *(_QWORD *)a3 )
    {
      v15 = v12 >> 12;
      do
      {
        v16 = (unsigned __int64)v13[2];
        v17 = (((_DWORD)v13[3] & 0xFFF) + (unsigned __int64)*((unsigned int *)v13 + 10) + 4095) >> 12;
        if ( v4 < v17 + v16 && v15 + v4 > v16 )
        {
          if ( v16 > v4 )
          {
            v19 = v13[3];
            v20 = v16 - v4;
            if ( v15 - v20 <= v17 )
            {
              v17 = v15 - v20;
            }
            v18 = (void *)(*(_QWORD *)(a3 + 24) + (v20 << 12));
          }
          else
          {
            v18 = *(void **)(a3 + 24);
            v17 -= v4 - v16;
            if ( v17 > v15 )
            {
              v17 = v15;
            }
            v19 = &v13[3][512 * (v4 - v16)];
          }
          memmove(v18, v19, v17 << 12);
        }
        v13 = (__int64 **)*v13;
      }
      while ( v13 );
    }
  }
  return (unsigned int)Status;
}
