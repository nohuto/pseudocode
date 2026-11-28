/*
 * XREFs of ?_RemoveButtonListeners@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804582B0
 * Callers:
 *     ?Dismiss@CLauncherPersonalizeUI@@UEAAJXZ @ 0x1804542C0 (-Dismiss@CLauncherPersonalizeUI@@UEAAJXZ.c)
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CLauncherPersonalizeUI::_RemoveButtonListeners(CLauncherPersonalizeUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  _DWORD *Children; // rax
  _DWORD *v16; // rdi
  int v17; // ecx
  __int64 v18; // rbp
  _DWORD *v19; // rax
  DirectUI::Element *v20; // rcx
  DirectUI::Element *v21; // rcx
  DirectUI::Value *v22; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    v3 = 0LL;
    if ( (*(_DWORD *)v2 & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
          v4 = *(_QWORD *)(v2 + 8);
        else
          v4 = v2 + 8;
        if ( *(_QWORD *)(*(_QWORD *)(v4 + 8 * v3) + 8LL) )
        {
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v5 = *(_QWORD *)(v2 + 8);
          else
            v5 = v2 + 8;
          DirectUI::Element::RemoveListener(*(DirectUI::Element **)(*(_QWORD *)(v5 + 8 * v3) + 8LL), this);
        }
        v2 = *((_QWORD *)this + 23);
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < (*(_DWORD *)v2 & 0xFFFFFFFu) );
    }
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    v7 = 0LL;
    if ( (*(_DWORD *)v6 & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
          v8 = *(_QWORD *)(v6 + 8);
        else
          v8 = v6 + 8;
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 8 * v7) + 8LL) )
        {
          if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
            v9 = *(_QWORD *)(v6 + 8);
          else
            v9 = v6 + 8;
          DirectUI::Element::RemoveListener(*(DirectUI::Element **)(*(_QWORD *)(v9 + 8 * v7) + 8LL), this);
        }
        v6 = *((_QWORD *)this + 24);
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*(_DWORD *)v6 & 0xFFFFFFFu) );
    }
  }
  v10 = *((_QWORD *)this + 27);
  if ( v10 )
  {
    v11 = 0LL;
    if ( (*(_DWORD *)v10 & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (*(_DWORD *)v10 & 0x10000000) != 0 )
          v12 = *(_QWORD *)(v10 + 8);
        else
          v12 = v10 + 8;
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 8 * v11) + 8LL) )
        {
          if ( (*(_DWORD *)v10 & 0x10000000) != 0 )
            v13 = *(_QWORD *)(v10 + 8);
          else
            v13 = v10 + 8;
          DirectUI::Element::RemoveListener(*(DirectUI::Element **)(*(_QWORD *)(v13 + 8 * v11) + 8LL), this);
        }
        v10 = *((_QWORD *)this + 27);
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < (*(_DWORD *)v10 & 0xFFFFFFFu) );
    }
  }
  v14 = *((_QWORD *)this + 62);
  if ( v14 )
  {
    v22 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v14, &v22);
    v16 = Children;
    if ( Children )
    {
      v17 = *Children;
      v18 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v17 & 0x10000000) != 0 )
            v19 = (_DWORD *)*((_QWORD *)v16 + 1);
          else
            v19 = v16 + 2;
          DirectUI::Element::RemoveListener(*(DirectUI::Element **)&v19[2 * v18], this);
          v17 = *v16;
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < (*v16 & 0xFFFFFFFu) );
      }
    }
    CValuePtr::Release(&v22);
  }
  v20 = (DirectUI::Element *)*((_QWORD *)this + 52);
  if ( v20 )
    DirectUI::Element::RemoveListener(v20, this);
  v21 = (DirectUI::Element *)*((_QWORD *)this + 54);
  if ( v21 )
    DirectUI::Element::RemoveListener(v21, this);
}
