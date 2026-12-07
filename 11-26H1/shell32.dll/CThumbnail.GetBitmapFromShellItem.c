/*
 * XREFs of ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z
 * Callers:
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z
 *     ?GetBitmapFromIDList@CThumbnail@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KJJ@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z
 *     ?GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z
 *     ?s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnail::GetBitmapFromShellItem(
        CThumbnail *this,
        struct IShellItem *a2,
        unsigned int a3,
        int a4,
        int a5)
{
  WPARAM v6; // r13
  _QWORD *v9; // rsi
  int Scheduler; // ebx
  __int64 v11; // r8
  struct IUnknown *v12; // r9
  int v13; // edx
  int v14; // eax
  LPARAM lParam; // [rsp+38h] [rbp-30h] BYREF
  struct IRunnableTask *v17; // [rsp+40h] [rbp-28h] BYREF
  struct ISharedBitmap *v18; // [rsp+48h] [rbp-20h] BYREF

  v6 = a3;
  v9 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4)
    || (Scheduler = GetScheduler(*((struct IUnknown **)this - 1), (struct IShellTaskScheduler **)this + 4),
        Scheduler >= 0) )
  {
    Scheduler = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(*(_QWORD *)*v9 + 32LL))(
                  *v9,
                  &unk_180671B10,
                  -1LL,
                  0LL);
    if ( Scheduler >= 0 )
    {
      v18 = 0LL;
      v13 = a4;
      if ( a4 <= a5 )
      {
        v13 = a5;
      }
      v14 = CThumbnail::s_BitmapFromIDListInternal(a2, v13, v11, v12, &v18);
      Scheduler = v14;
      if ( v14 < 0 )
      {
        if ( v14 == -2147483638 )
        {
          lParam = 0LL;
          Scheduler = SHGetIDListFromObject((IUnknown *)a2, (LPITEMIDLIST *)&lParam);
          if ( Scheduler >= 0 )
          {
            v17 = 0LL;
            Scheduler = CExtractThumbnailTask_CreateInstance(
                          (const ITEMIDLIST *)lParam,
                          (struct tagSIZE)__PAIR64__(a5, a4),
                          *((__int64 (__fastcall ***)(LPVOID, GUID *, struct IRunnableTask **))this + 2),
                          *((_DWORD *)this + 6),
                          (__int64 (__fastcall **)(LPVOID, GUID *, struct IRunnableTask **))v6,
                          &v17);
            if ( Scheduler >= 0 )
            {
              Scheduler = (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, void *, __int64, int))(*(_QWORD *)*v9 + 24LL))(
                            *v9,
                            v17,
                            &unk_180671B10,
                            -1LL,
                            0x10000000);
            }
            ILFree((LPITEMIDLIST)lParam);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
          }
        }
      }
      else
      {
        lParam = 0LL;
        Scheduler = ((__int64 (__fastcall *)(struct ISharedBitmap *, LPARAM *))v18->lpVtbl->Detach)(v18, &lParam);
        if ( Scheduler >= 0 && !PostMessageW(*((HWND *)this + 2), *((_DWORD *)this + 6), v6, lParam) )
        {
          DeleteObject((HGDIOBJ)lParam);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    }
  }
  return (unsigned int)Scheduler;
}
