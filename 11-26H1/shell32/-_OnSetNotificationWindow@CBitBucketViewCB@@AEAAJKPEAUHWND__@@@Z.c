/*
 * XREFs of ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x18040E330
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18040C660 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1801AC2C8 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnSetNotificationWindow(CBitBucketViewCB *this, __int64 a2, HWND a3)
{
  HDSA *v3; // rdi
  struct _DSA *v5; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  __int64 v9; // rcx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+50h] [rbp-10h] BYREF
  ULONG pitem; // [rsp+54h] [rbp-Ch] BYREF

  v3 = (HDSA *)((char *)this + 96);
  v5 = (struct _DSA *)*((_QWORD *)this + 12);
  if ( a3 )
  {
    if ( !v5 && CDSA_Base<unsigned long>::Create(v3, 4) )
    {
      v7 = *((_QWORD *)this + 13);
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 144LL))(v7, &v14) >= 0 )
      {
        for ( i = 0; (int)i < v14; ++i )
        {
          v9 = *((_QWORD *)this + 13);
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 152LL))(
                 v9,
                 i,
                 &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
                 &v12) >= 0 )
          {
            pidl = 0LL;
            if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v12 + 152LL))(v12, &pidl) >= 0 )
            {
              pshcne.pidl = pidl;
              pshcne.fRecursive = 0;
              pitem = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( pitem && DSA_InsertItem(*v3, 0x7FFFFFFF, &pitem) == -1 )
                SHChangeNotifyDeregister(pitem);
              ILFree(pidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
    }
  }
  else
  {
    if ( v5 )
    {
      DSA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CBitBucketViewCB::_ChangeNotifyDeregister, 0LL);
      *v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13));
  }
  return 0LL;
}
