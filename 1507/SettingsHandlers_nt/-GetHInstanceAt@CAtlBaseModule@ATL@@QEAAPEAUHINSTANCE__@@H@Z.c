/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z @ 0x18001C1EC
 * Callers:
 *     ?AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z @ 0x180203F74 (-AtlFindStringResourceInstance@ATL@@YAPEAUHINSTANCE__@@IG@Z.c)
 * Callees:
 *     ?Lock@?$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ @ 0x18001C278 (-Lock@-$CComCritSecLock@VCComCriticalSection@ATL@@@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v2 = a2;
  lpCriticalSection = &stru_180370038;
  v6 = 0;
  if ( (int)ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(&lpCriticalSection) < 0
    || (int)v2 > (int)qword_180370068
    || (int)v2 < 0 )
  {
    v3 = 0LL;
  }
  else if ( (_DWORD)v2 == (_DWORD)qword_180370068 )
  {
    v3 = qword_180370020;
  }
  else
  {
    if ( (int)v2 >= (int)qword_180370068 )
    {
      RaiseException(0xC000008C, 1u, 0, 0LL);
      __debugbreak();
    }
    v3 = *((_QWORD *)Block + v2);
  }
  if ( v6 )
    LeaveCriticalSection(lpCriticalSection);
  return v3;
}
