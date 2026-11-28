/*
 * XREFs of ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180252750
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x180147AF8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 */

void __fastcall CChangeNotify::UpdateSpecialAlias(CChangeNotify *this, int a2)
{
  char *v3; // rbx
  int v5; // edi
  int v6; // r9d
  int v7; // r10d
  _DWORD *v8; // rax
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v10; // [rsp+28h] [rbp-10h]

  v3 = (char *)&unk_18064DF14;
  v5 = 0;
  do
  {
    if ( a2 == *((_DWORD *)v3 - 1) || a2 == *(_DWORD *)v3 )
    {
      v10 = 0LL;
      v9 = (char *)this + 80;
      while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v9) )
      {
        v8 = v10;
        if ( v10 )
          v8 = v10 + 2;
        if ( v8 && v8[28] && v7 == v8[29] && v6 == v8[30] )
          goto LABEL_14;
      }
      v8 = 0LL;
LABEL_14:
      if ( v8 )
      {
        v8[28] = 0;
        if ( !v8[21] )
          v8[10] = 1;
      }
      CChangeNotify::AddSpecialAlias((__int64)this, *(_DWORD *)v3, *((_DWORD *)v3 - 1), *((_DWORD *)v3 + 1));
    }
    ++v5;
    v3 += 12;
  }
  while ( (unsigned __int64)v5 < 5 );
}
