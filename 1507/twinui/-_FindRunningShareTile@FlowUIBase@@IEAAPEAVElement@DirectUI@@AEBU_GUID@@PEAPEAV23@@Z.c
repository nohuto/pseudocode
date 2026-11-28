/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1804892CC
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180487A34 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180487C98 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180487F30 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487FF0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180486270 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v5; // r12
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // rbx
  unsigned int v10; // edi
  unsigned int v11; // esi
  __int64 v12; // r15
  unsigned int v13; // ebp
  _DWORD *v14; // rax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rcx
  _DWORD *v18; // rdx
  DirectUI::Value *v21; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  v6 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v21);
  v9 = Children;
  if ( Children )
  {
    v10 = 0;
    v11 = *Children & 0xFFFFFFF;
    if ( v11 )
    {
      v12 = 0LL;
      v13 = 1;
      while ( 1 )
      {
        if ( (*v9 & 0x10000000) != 0 )
          v14 = (_DWORD *)*((_QWORD *)v9 + 1);
        else
          v14 = v9 + 2;
        v15 = *(_QWORD *)&v14[v12];
        v16 = element_cast<ProgressTile>(v15);
        v17 = *(_QWORD *)(v16 + 376) - *(_QWORD *)&a2->Data1;
        if ( !v17 )
          v17 = *(_QWORD *)(v16 + 384) - *(_QWORD *)a2->Data4;
        if ( !v17 )
        {
          v5 = v15;
          if ( a3 )
            break;
        }
        ++v10;
        v12 += 2LL;
        if ( v10 >= v11 )
          goto LABEL_22;
      }
      if ( v11 > 1 )
      {
        if ( v10 )
          v13 = v10 - 1;
        if ( (*v9 & 0x10000000) != 0 )
          v18 = (_DWORD *)*((_QWORD *)v9 + 1);
        else
          v18 = v9 + 2;
        *a3 = *(struct DirectUI::Element **)&v18[2 * v13];
      }
    }
  }
LABEL_22:
  CValuePtr::Release(&v21);
  return (struct DirectUI::Element *)v5;
}
