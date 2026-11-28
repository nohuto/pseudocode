/*
 * XREFs of ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x180147AF8
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180146FE0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180252750 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x1800B497C (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800D1AF0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x180147BA0 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 */

char *__fastcall CChangeNotify::AddSpecialAlias(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  char *result; // rax
  __int64 v9; // rbx

  result = (char *)DirectUI::HAllocAndZero((DirectUI *)0x88);
  v9 = (__int64)result;
  if ( result )
  {
    *((_QWORD *)result + 8) = 0LL;
    result = (char *)&CAnyAlias::`vftable';
    *(_DWORD *)(v9 + 88) = 0;
    *(_QWORD *)(v9 + 8) = &CAnyAlias::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)CAnyAlias::InitSpecial(v9 + 8, a1, a2, a3, a4) < 0 )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v9);
    result = (char *)CChangeNotify::_InsertAlias(a1, v9);
    if ( !(_DWORD)result )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v9);
  }
  return result;
}
