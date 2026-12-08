/*
 * XREFs of xxxGetListBoxInfo
 * Callers:
 *     NtUserGetListBoxInfo
 * Callees:
 *     unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX
 *     xxxSendMessage
 */

unsigned __int64 __fastcall xxxGetListBoxInfo(_SLIST_HEADER **a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _DWORD **v4; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  PRKPROCESS *Region; // rcx
  int v9; // edi
  __int64 CurrentProcessWow64Process; // rax
  _DWORD *Address; // [rsp+70h] [rbp+18h]

  v2 = 0;
  v4 = (_DWORD **)unsafe_cast_fnid_or_class_to_PLBWND_LISTBOX(a1);
  if ( !v4 )
  {
    return xxxSendMessage(a1, 434LL, 0LL, 0LL);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  v7 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  Region = (PRKPROCESS *)a1[2][28].Region;
  if ( Region == (PRKPROCESS *)v7 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    KeAttachProcess(*Region);
  }
  Address = *v4;
  if ( *v4 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(Address, 1uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    if ( (Address[23] & 0x40000) != 0 )
    {
      v2 = Address[19];
    }
    else
    {
      v2 = Address[8];
    }
  }
  if ( v9 )
  {
    KeDetachProcess();
  }
  return v2;
}
