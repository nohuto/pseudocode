/*
 * XREFs of ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180414FE0
 * Callers:
 *     ?EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180415040 (-EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18041CD00 (-EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x18007057C (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x180414A68 (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CMergedFolder::EnumObjects(CMergedFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 12) )
  {
    CMergedFolder::_FreeObjects(this);
    return CMergedFldrEnum_CreateInstance(this, a3, a4);
  }
  return result;
}
