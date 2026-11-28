/*
 * XREFs of ?LoadData@CDisplayData@@UEAAJXZ @ 0x1800CB770
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800CB7D8 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800CED70 (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 */

__int64 __fastcall CDisplayData::LoadData(CDisplayData *this)
{
  int v2; // ebx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  bool v5; // [rsp+58h] [rbp+10h] BYREF

  v2 = CDisplayData::LoadDataEx(this, &v5);
  if ( v2 >= 0 && v5 )
  {
    v4[0] = 0x100000018LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)v4);
  }
  return (unsigned int)v2;
}
