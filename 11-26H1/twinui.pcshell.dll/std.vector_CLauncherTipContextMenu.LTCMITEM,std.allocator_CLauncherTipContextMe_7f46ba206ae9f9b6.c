/*
 * XREFs of ??$_Emplace_reallocate@AEBULTCMITEM@CLauncherTipContextMenu@@@?$vector@ULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@AEAAPEAULTCMITEM@CLauncherTipContextMenu@@QEAU23@AEBU23@@Z
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0M@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@YAPEAULTCMITEM@CLauncherTipContextMenu@@QEAU12@0PEAU12@AEAV?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@ULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@ULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@AEAAXQEAULTCMITEM@CLauncherTipContextMenu@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<CLauncherTipContextMenu::LTCMITEM>::_Emplace_reallocate<CLauncherTipContextMenu::LTCMITEM const &>(
        void **a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  __int64 v14; // xmm0_8
  __int64 v15; // rdi
  char *v16; // r8
  char *v17; // r14
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v4 = 0x1555555555555555LL;
  v7 = (a2 - (__int64)*a1) / 12;
  v8 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
  if ( v8 == 0x1555555555555555LL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2);
  v11 = v10 >> 1;
  if ( v10 <= 0x1555555555555555LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<12>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v21[0] = a1;
  v21[2] = v4;
  v16 = v13;
  v17 = &v13[12 * v7];
  *(_QWORD *)v17 = v14;
  *((_DWORD *)v17 + 2) = *((_DWORD *)a3 + 2);
  v18 = (__int64)a1[1];
  v19 = *a1;
  v23 = v17 + 12;
  v22 = (__int64)v17;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<CLauncherTipContextMenu::LTCMITEM *>(v19, a2, v13);
    v18 = (__int64)a1[1];
    v16 = v17 + 12;
    v19 = (void *)a2;
    v22 = v15;
  }
  std::_Uninitialized_move<CLauncherTipContextMenu::LTCMITEM *>(v19, v18, v16);
  v21[1] = 0LL;
  std::vector<CLauncherTipContextMenu::LTCMITEM>::_Change_array((__int64)a1, v15, v9, v4);
  std::vector<CLauncherTipContextMenu::LTCMITEM>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v17;
}
