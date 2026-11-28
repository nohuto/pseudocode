/*
 * XREFs of ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800CC450
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800CED70 (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z @ 0x1800D0930 (-_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::SetPrimaryView(HDPA *this, unsigned int a2)
{
  int v4; // r12d
  int i; // r15d
  _DWORD *v6; // rax
  PVOID Ptr; // rdi
  _QWORD v9[4]; // [rsp+20h] [rbp-20h] BYREF
  struct tagPOINT v10; // [rsp+70h] [rbp+30h] BYREF

  v4 = (*((__int64 (__fastcall **)(HDPA *, _QWORD, struct tagPOINT *, _QWORD))*this + 19))(this, a2, &v10, 0LL);
  if ( v4 >= 0 && (v10.x || v10.y) )
  {
    v10.x = -v10.x;
    v10.y = -v10.y;
    CDisplayData::_MoveAllSourcePosition((CDisplayData *)this, &v10);
    if ( *((_BYTE *)this + 18) )
    {
      for ( i = 0; ; ++i )
      {
        v6 = this[19];
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( i >= (int)v6 )
          break;
        Ptr = g_pfn_DPA_GetPtr(this[19], i);
        (*(void (__fastcall **)(PVOID, bool))(*(_QWORD *)Ptr + 128LL))(Ptr, i == a2);
      }
    }
    *((_BYTE *)this + 20) = 0;
    v9[1] = 0LL;
    v9[2] = -1LL;
    v9[0] = 0x210000000018LL;
    CDisplayData::_FireEvent((CDisplayData *)this, (struct DISPLAYSETTINGEVENTARGS *)v9);
  }
  return (unsigned int)v4;
}
