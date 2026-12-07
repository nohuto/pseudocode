/*
 * XREFs of ??$_Guess_median_unchecked@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YA?AU?$pair@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@PEAV12@@0@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@0P6A_NAEAV20@1@Z@Z
 * Callees:
 *     ??$_Med3_unchecked@PEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@P6A_NAEAV12@0@Z@std@@YAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@0@00P6A_NAEAV10@1@Z@Z
 */

__int64 __fastcall std::_Guess_median_unchecked<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, __int64 *))
{
  __int64 v6; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 *v10; // r14
  __int64 *v11; // rbp

  v6 = ((char *)a3 - (char *)a1) >> 4;
  if ( v6 <= 40 )
  {
    v10 = a1;
    v11 = a3;
  }
  else
  {
    v8 = (v6 + 1) >> 3;
    v9 = 16 * v8;
    v8 *= 32LL;
    v10 = &a1[(unsigned __int64)v9 / 8];
    std::_Med3_unchecked<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      a1,
      &a1[(unsigned __int64)v9 / 8],
      (__int64 *)((char *)a1 + v8),
      a4);
    std::_Med3_unchecked<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      &a2[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      a2,
      &a2[(unsigned __int64)v9 / 8],
      a4);
    v11 = &a3[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    std::_Med3_unchecked<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
      (__int64 *)((char *)a3 - v8),
      &a3[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      a3,
      a4);
  }
  return std::_Med3_unchecked<std::shared_ptr<PenWorkspace::Discover::AppUsageData> *,bool (*)(std::shared_ptr<PenWorkspace::Discover::AppUsageData> &,std::shared_ptr<PenWorkspace::Discover::AppUsageData> &)>(
           v10,
           a2,
           v11,
           a4);
}
