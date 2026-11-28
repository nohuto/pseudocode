/*
 * XREFs of ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180251AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18012CB7C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 */

void __fastcall CLockScreenApplicationFlyout::OnListenedEvent(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        const WCHAR **a3)
{
  _QWORD *v5; // rbp
  unsigned __int16 ID; // bx
  WCHAR *v7; // rcx
  const WCHAR *AccName; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // rcx
  unsigned __int16 v13; // bx
  void *v14; // rcx
  __int64 (__fastcall *v15)(char *); // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 664) && a3 && *((_DWORD *)a3 + 5) == 2 )
  {
    v5 = a3 + 1;
    if ( a3[1] == (const WCHAR *)TileActivatedEvent::TileActivated )
    {
      *((_DWORD *)this + 18) = 3;
      *((_DWORD *)this + 162) = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a3[4], (_QWORD *)this + 8);
LABEL_12:
      v14 = (void *)*((_QWORD *)this + 82);
      *((_BYTE *)this + 664) = 1;
      SetEvent(v14);
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    v15 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(a3 + 1, &v15) )
    {
      ID = DirectUI::Element::GetID((DirectUI::Element *)*a3);
      if ( ID == (unsigned __int16)StrToID(L"LockScreenPackage") )
      {
        *((_DWORD *)this + 18) = 4;
        v7 = (WCHAR *)*a3;
        v15 = 0LL;
        AccName = (const WCHAR *)DirectUI::Element::GetAccName((DirectUI::Element *)v7, (struct DirectUI::Value **)&v15);
        v11 = _AllocString<CTCoAllocPolicy>(v10, v9, AccName, (_QWORD *)this + 8);
        v12 = (void *)*((_QWORD *)this + 82);
        *((_DWORD *)this + 162) = v11;
        *((_BYTE *)this + 664) = 1;
        SetEvent(v12);
        *((_BYTE *)a3 + 16) = 1;
        CValuePtr::Release((DirectUI::Value **)&v15);
        return;
      }
    }
    v15 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v5, &v15) )
    {
      v13 = DirectUI::Element::GetID((DirectUI::Element *)*a3);
      if ( v13 == (unsigned __int16)StrToID(L"LockScreenRemoveApp") )
      {
        *((_DWORD *)this + 18) = 2;
        *((_DWORD *)this + 162) = 0;
        goto LABEL_12;
      }
    }
  }
}
