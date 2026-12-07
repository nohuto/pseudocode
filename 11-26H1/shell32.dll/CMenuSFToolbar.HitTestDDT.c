/*
 * XREFs of ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CMenuSFToolbar::HitTestDDT(
        CMenuSFToolbar *this,
        int a2,
        struct tagPOINT *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  CMenuSFToolbar *v5; // r14
  int v6; // esi
  int v8; // edx
  int v11; // ecx
  char v12; // r15
  __int64 v13; // rcx
  struct CMBMsgFilter *MessageFilter; // rax
  HWND v15; // rcx
  HWND v16; // rcx
  HWND v17; // rbx
  int v18; // esi
  int v19; // eax
  int v20; // edx
  unsigned int ButtonCmd; // ebx
  char Flags; // al
  int v23; // ecx
  struct IDataObject *v24; // rcx
  unsigned __int64 v26; // rax
  int v27; // eax
  HWND v28; // rcx
  LRESULT v29; // rbx
  const struct _GUID *v30; // r8
  int v31; // eax
  __int64 v32; // rdx
  struct CMBMsgFilter *v33; // rax
  int v34; // [rsp+30h] [rbp-D0h]
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[526]; // [rsp+54h] [rbp-ACh] BYREF

  v5 = (CMenuSFToolbar *)((char *)this - 16);
  v6 = a2;
  lParam = *(_QWORD *)((char *)this + 244);
  v8 = *((_DWORD *)this + 138);
  *((_DWORD *)this + 138) = 0;
  v11 = *((_DWORD *)this + 120);
  v12 = 0;
  v34 = v8;
  *((_DWORD *)this + 120) = v11 | 0x20000;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      if ( v6 != 2 )
      {
        goto LABEL_34;
      }
      if ( (v11 & 0x4000) == 0 )
      {
        v13 = *(_QWORD *)(*((_QWORD *)this + 50) + 272LL);
        if ( v13 )
        {
          *(_DWORD *)(v13 + 72) &= ~2u;
          CMenuToolbarBase::_SetTimer((HWND *)this + 45, 32777);
        }
      }
      MessageFilter = GetMessageFilter();
      *((_DWORD *)MessageFilter + 130) &= ~1u;
      if ( (*((_BYTE *)this + 480) & 2) != 0 )
      {
        v15 = (HWND)*((_QWORD *)this + 28);
        lParam = 0xFFFFFFFFLL;
        SendMessageW(v15, 0x450u, 0LL, (LPARAM)&lParam);
      }
      else
      {
        lParam = *(_QWORD *)((char *)this + 244);
      }
LABEL_33:
      v8 = v34;
LABEL_34:
      if ( lParam != *(_QWORD *)((char *)this + 244)
        || v8 != *((_DWORD *)this + 138) && (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
        {
          v27 = -1;
          if ( *((_DWORD *)this + 138) )
          {
            v27 = lParam;
          }
          SendMessageW(*((HWND *)this + 28), 0x448u, v27, 0LL);
          if ( *((_DWORD *)this + 138) )
          {
            v28 = (HWND)*((_QWORD *)this + 28);
            Point.x = -1;
            Point.y = 0;
            SendMessageW(v28, 0x450u, 0LL, (LPARAM)&Point);
          }
        }
        if ( (_DWORD)lParam != *((_DWORD *)this + 61) )
        {
          CMenuToolbarBase::_SetTimer((HWND *)this + 45, 32770);
          v29 = SendMessageW(*((HWND *)this + 28), 0x449u, 0LL, 0LL);
          SendMessageW(*((HWND *)this + 28), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
          IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 50) + 8LL), 5u, v30);
          SendMessageW(*((HWND *)this + 28), 0x449u, v29, 0LL);
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) == 0 || !*((_DWORD *)this + 138) )
        {
          v31 = *((_DWORD *)this + 88);
          if ( ((v31 & 0x20) != 0 || *((int *)this + 63) >= 0)
            && (v12 & 4) != 0
            && (v31 & 0x80000) != 0
            && (*((int *)this + 63) >= 0 || (unsigned int)CMenuSFToolbar::CallCB(v5, 0LL, 0x39u, 0LL, 0LL)) )
          {
            SendMessageW(*((HWND *)this + 28), 0x450u, 0LL, (LPARAM)&lParam);
          }
        }
        if ( a3 )
        {
          *(_QWORD *)((char *)this + 244) = lParam;
        }
      }
      if ( (*((_BYTE *)this + 480) & 2) == 0 && v6 == 2 )
      {
        *((_DWORD *)this + 61) = -1;
        *((_DWORD *)this + 63) = -1;
      }
      return 0LL;
    }
    *a5 = 0;
    v16 = (HWND)*((_QWORD *)this + 28);
    Point = *a3;
    ClientToScreen(v16, &Point);
    v17 = (HWND)*((_QWORD *)this + 27);
    if ( WindowFromPoint(Point) == v17 )
    {
      lParam = 0xFFFFFFFFLL;
      v18 = -32766;
LABEL_32:
      v26 = v18;
      v6 = a2;
      *a4 = v26;
      goto LABEL_33;
    }
    v19 = SendMessageW(*((HWND *)this + 28), 0x451u, (WPARAM)a3, (LPARAM)&lParam);
    v20 = lParam;
    if ( v19 )
    {
      if ( (lParam & 0x200000000LL) == 0 && (_DWORD)lParam == *((_DWORD *)this + 63) )
      {
        v18 = -32768;
        goto LABEL_20;
      }
    }
    else
    {
      v18 = -1;
      if ( (_DWORD)lParam == -1 || (lParam & 0x200000000LL) != 0 )
      {
        goto LABEL_20;
      }
      *((_DWORD *)this + 138) = 1;
    }
    v18 = v20;
LABEL_20:
    ButtonCmd = GetButtonCmd(*((HWND *)this + 28), v20);
    Flags = CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 360), ButtonCmd);
    v12 = Flags;
    if ( (*((_DWORD *)this + 105) == ButtonCmd || (Flags & 0x44) != 0)
      && (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0
      && (unsigned int)CMenuSFToolbar::CallCB(v5, 0LL, 0x30u, 0LL, 0LL) )
    {
      v23 = *((_DWORD *)this + 138);
      if ( !v23 && (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
      {
        v18 = -32764;
      }
      if ( !*((_QWORD *)this + 68) )
      {
        goto LABEL_32;
      }
      if ( v23 )
      {
        CMenuSFToolbar::_RemoveDescriptionFromDataObject((struct IDataObject **)v5);
        goto LABEL_32;
      }
      v38 = 0;
      memset_0(Buffer, 0, 0x410uLL);
      LoadStringW(g_hinst, 0x3067u, Buffer, 260);
      v24 = (struct IDataObject *)*((_QWORD *)this + 68);
      Buffer[260] = 0;
      DataObj_SetBlobWithIndex(v24, g_cfDropDescription, &v38, 0x414u);
    }
    return 2147500037LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0
    && (unsigned int)CMenuSFToolbar::CallCB(v5, 0LL, 0x30u, 0LL, 0LL) == 1 )
  {
    v32 = *(_QWORD *)(*((_QWORD *)this + 50) + 272LL);
    if ( v32 )
    {
      *(_DWORD *)(v32 + 72) |= 2u;
      KillTimer(*((HWND *)this + 47), 0x8009uLL);
      v33 = GetMessageFilter();
      *((_DWORD *)v33 + 130) |= 1u;
      return 0LL;
    }
  }
  return 1LL;
}
