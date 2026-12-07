/*
 * XREFs of ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?SetAppletOrCommand@CControlPanelNavLinkCommand@@QEAAJPEBG0@Z
 */

struct CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::Copy(CControlPanelNavLinkCommand *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  SIZE_T v4; // rax
  _DWORD *v5; // rsi
  unsigned int v6; // ecx
  char v7; // r14
  unsigned int v8; // ebp
  int v9; // ecx
  const unsigned __int16 *v10; // rdx

  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  v2[2] = 0LL;
  *((_WORD *)v2 + 12) = 0;
  v2[4] = 0LL;
  v2[5] = 0LL;
  *(_DWORD *)v2 = *(_DWORD *)this;
  *((_DWORD *)v2 + 1) = *((_DWORD *)this + 1);
  if ( *((_BYTE *)this + 25) )
  {
    *((_BYTE *)v2 + 25) = 1;
  }
  if ( *((_DWORD *)this + 9) )
  {
    v4 = 16LL * *((unsigned int *)this + 9);
    if ( !is_mul_ok(*((unsigned int *)this + 9), 0x10uLL) )
    {
      v4 = -1LL;
    }
    v5 = operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v5 )
    {
      goto LABEL_22;
    }
    v6 = *((_DWORD *)this + 9);
    v7 = 1;
    v8 = 0;
    if ( v6 )
    {
      while ( v7 )
      {
        v9 = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v8);
        if ( v9 == 1 )
        {
          v5[4 * v8] = 1;
          v5[4 * v8 + 2] = *(_DWORD *)(*((_QWORD *)this + 5) + 16LL * v8 + 8);
        }
        else if ( v9 == 2 )
        {
          v5[4 * v8] = 2;
          *(_QWORD *)&v5[4 * v8 + 2] = *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * v8 + 8);
        }
        else
        {
          v7 = 0;
          CZeroInitNew::operator delete(v5);
        }
        v6 = *((_DWORD *)this + 9);
        if ( ++v8 >= v6 )
        {
          if ( !v7 )
          {
            break;
          }
          goto LABEL_17;
        }
      }
    }
    else
    {
LABEL_17:
      *((_DWORD *)v3 + 8) = *((_DWORD *)this + 8);
      *((_DWORD *)v3 + 9) = v6;
      v3[5] = v5;
    }
  }
  if ( *((_BYTE *)this + 24) )
  {
    *((_BYTE *)v3 + 24) = 1;
  }
  v10 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( v10
    && CControlPanelNavLinkCommand::SetAppletOrCommand((LPWSTR *)v3, v10, *((const unsigned __int16 **)this + 2)) < 0 )
  {
LABEL_22:
    CControlPanelNavLinkCommand::`scalar deleting destructor'((LPVOID *)v3);
    return 0LL;
  }
  return (struct CControlPanelNavLinkCommand *)v3;
}
