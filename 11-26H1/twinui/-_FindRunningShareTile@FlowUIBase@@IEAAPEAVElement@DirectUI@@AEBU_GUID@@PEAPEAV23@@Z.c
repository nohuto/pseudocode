/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180308DFC
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180306DF8 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x18030709C (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803073B4 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803074C0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803054D4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v6; // rdi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // r12
  __int64 v11; // rsi
  unsigned int v12; // r15d
  __int64 v13; // rbp
  _QWORD *v14; // rbx
  _QWORD *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  char v18; // al
  DirectUI::Value *v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h]

  if ( a3 )
    *a3 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v20);
  v10 = Children;
  if ( Children )
  {
    v11 = 1LL;
    v12 = *Children & 0xFFFFFFF;
    v13 = 0LL;
    while ( 1 )
    {
      v21 = v6;
      if ( (unsigned int)v13 >= v12 )
        break;
      v14 = v10 + 2;
      if ( (*v10 & 0x10000000) != 0 )
        v15 = (_QWORD *)*v14;
      else
        v15 = v10 + 2;
      v6 = v15[v13];
      v16 = element_cast<ProgressTile>(v6);
      v17 = *(_QWORD *)(v16 + 384) - *(_QWORD *)&a2->Data1;
      if ( !v17 )
        v17 = *(_QWORD *)(v16 + 392) - *(_QWORD *)a2->Data4;
      if ( v17 )
      {
        v18 = 0;
      }
      else
      {
        v18 = 1;
        if ( a3 )
        {
          if ( v12 > 1 )
          {
            if ( (_DWORD)v13 )
              v11 = (unsigned int)(v13 - 1);
            if ( (*v10 & 0x10000000) != 0 )
              v14 = (_QWORD *)*v14;
            *a3 = (struct DirectUI::Element *)v14[v11];
          }
          break;
        }
      }
      v13 = (unsigned int)(v13 + 1);
      if ( !v18 )
        v6 = v21;
    }
  }
  CValuePtr::Release(&v20);
  return (struct DirectUI::Element *)v6;
}
