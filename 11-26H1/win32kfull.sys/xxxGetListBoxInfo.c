/*
 * XREFs of xxxGetListBoxInfo
 * Callers:
 *     NtUserGetListBoxInfo
 * Callees:
 *     unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX
 *     xxxSendMessage
 */

unsigned __int64 __fastcall xxxGetListBoxInfo(_SLIST_HEADER **a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _DWORD **v6; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  PRKPROCESS *Region; // rcx
  int v11; // edi
  __int64 CurrentProcessWow64Process; // rax
  _DWORD *Address; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v6 = (_DWORD **)unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX(a1, a2, a3);
  if ( !v6 )
  {
    return xxxSendMessage(a1, 434LL, 0LL, 0LL);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  v9 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  Region = (PRKPROCESS *)a1[2][28].Region;
  if ( Region == (PRKPROCESS *)v9 )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    KeAttachProcess(*Region);
  }
  Address = *v6;
  if ( *v6 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(Address, 1uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    if ( (Address[23] & 0x40000) != 0 )
    {
      v4 = Address[19];
    }
    else
    {
      v4 = Address[8];
    }
  }
  if ( v11 )
  {
    KeDetachProcess();
  }
  return v4;
}
