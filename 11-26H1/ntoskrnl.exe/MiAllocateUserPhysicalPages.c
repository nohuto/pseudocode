/*
 * XREFs of MiAllocateUserPhysicalPages
 * Callers:
 *     NtAllocateUserPhysicalPages
 *     NtAllocateUserPhysicalPagesEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiAllocateUserPhysicalPagesCleanup
 *     MiAllocateUserPhysicalPagesMdl
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiAllocateUserPhysicalPagesReturnResults
 */

__int64 __fastcall MiAllocateUserPhysicalPages(
        HANDLE Handle,
        unsigned __int64 *a2,
        volatile void *a3,
        unsigned __int64 *a4,
        unsigned int a5)
{
  __int64 v9; // rdx
  int UserPhysicalPagesPrepare; // ebx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 v13; // rdi
  _QWORD *UserPhysicalPagesMdl; // rax
  unsigned int v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-28h]

  memset_0(v16, 0, 0xA0uLL);
  memset_0(&v18, 0, 0x140uLL);
  UserPhysicalPagesPrepare = MiAllocateUserPhysicalPagesPrepare(Handle, a2, a3, a4, a5, (__int64)v16);
  if ( UserPhysicalPagesPrepare >= 0 )
  {
    v13 = v17;
    if ( v17 )
    {
      while ( 1 )
      {
        UserPhysicalPagesMdl = MiAllocateUserPhysicalPagesMdl((int *)v16, (__int64)&v18);
        if ( !UserPhysicalPagesMdl )
        {
          break;
        }
        UserPhysicalPagesPrepare = MiAllocateUserPhysicalPagesAddMdl((__int64)v16, &v18, UserPhysicalPagesMdl);
        if ( UserPhysicalPagesPrepare < 0 )
        {
          if ( v19 )
          {
            UserPhysicalPagesPrepare = 0;
          }
          goto LABEL_12;
        }
        if ( v19 == v13 )
        {
          goto LABEL_12;
        }
      }
      if ( !v19 )
      {
        UserPhysicalPagesPrepare = -1073741670;
      }
LABEL_12:
      MiAllocateUserPhysicalPagesReturnResults((__int64)v16, &v18, UserPhysicalPagesPrepare);
    }
    else
    {
      UserPhysicalPagesPrepare = 0;
    }
  }
  MiAllocateUserPhysicalPagesCleanup(v16, v9, v11, v12);
  return (unsigned int)UserPhysicalPagesPrepare;
}
