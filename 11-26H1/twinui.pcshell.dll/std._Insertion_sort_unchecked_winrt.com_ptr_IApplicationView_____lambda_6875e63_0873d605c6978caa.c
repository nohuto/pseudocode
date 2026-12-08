/*
 * XREFs of std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callers:
 *     std::_Sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___
 * Callees:
 *     ??$_Move_backward_unchecked@PEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@@std@@YAPEAU?$com_ptr@UIApplicationView@@@winrt@@PEAU12@00@Z
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 *     ??4?$com_ptr@UIApplicationView@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Insertion_sort_unchecked_winrt::com_ptr_IApplicationView_____lambda_6875e63b3d0ecbbc887d662ab41e20e0___(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *i; // rdi
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // r13
  __int64 v7; // rbx
  RTL_SRWLOCK *j; // r14
  PVOID Ptr; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  FILETIME FileTime2; // [rsp+70h] [rbp+40h] BYREF
  FILETIME FileTime1; // [rsp+78h] [rbp+48h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 1; i != a2; ++i )
    {
      v5 = (RTL_SRWLOCK *)i;
      v6 = *i;
      *i = 0LL;
      v7 = v6;
      v11[0] = v6;
      FileTime1 = 0LL;
      FileTime2 = 0LL;
      if ( (*(int (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v6 + 480LL))(v6, &FileTime1) < 0
        || (*(int (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)*a1 + 480LL))(*a1, &FileTime2) < 0
        || CompareFileTime(&FileTime1, &FileTime2) == 1 )
      {
        std::_Move_backward_unchecked<winrt::com_ptr<IApplicationView> *,winrt::com_ptr<IApplicationView> *>(
          a1,
          i,
          i + 1);
        winrt::com_ptr<IApplicationView>::operator=(a1, v11);
        v7 = v11[0];
      }
      else
      {
        for ( j = (RTL_SRWLOCK *)i; ; v5 = j )
        {
          --j;
          FileTime1 = 0LL;
          FileTime2 = 0LL;
          if ( (*(int (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v6 + 480LL))(v6, &FileTime1) >= 0
            && (*(int (__fastcall **)(PVOID, FILETIME *))(*(_QWORD *)j->Ptr + 480LL))(j->Ptr, &FileTime2) >= 0
            && CompareFileTime(&FileTime1, &FileTime2) != 1 )
          {
            break;
          }
          if ( v5 != j )
          {
            winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(v5);
            Ptr = j->Ptr;
            j->Ptr = 0LL;
            v5->Ptr = Ptr;
          }
        }
        if ( v5 != (RTL_SRWLOCK *)v11 )
        {
          winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(v5);
          v7 = 0LL;
          v11[0] = 0LL;
          v5->Ptr = (PVOID)v6;
        }
      }
      if ( v7 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v11);
      }
    }
  }
  return a2;
}
