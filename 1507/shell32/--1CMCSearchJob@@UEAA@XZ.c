/*
 * XREFs of ??1CMCSearchJob@@UEAA@XZ @ 0x18045E594
 * Callers:
 *     ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x18045E760 (--_ECMCSearchJob@@UEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CMCSearchJob::~CMCSearchJob(CMCSearchJob *this)
{
  struct _DSA *v2; // rcx

  --g_cMCSearchJob;
  *(_QWORD *)this = &CMCSearchJob::`vftable'{for `CJobInfo'};
  *((_QWORD *)this + 4) = &CMCJob::`vftable'{for `IUnknown'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUnknown>((ElementWrapper **)this + 10);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  CMCJob::~CMCJob(this);
}
