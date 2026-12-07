/*
 * XREFs of ?AssignEntry@HANDLE_TABLE@@QEAAJIK@Z
 * Callers:
 *     ?AssignChannelEntry@CChannelTable@@QEAAJIPEAPEAUCLIENT_CHANNEL_HANDLE_ENTRY@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResizeToFit@HANDLE_TABLE@@QEAAJI@Z
 */

__int64 __fastcall HANDLE_TABLE::AssignEntry(HANDLE_TABLE *this, unsigned int a2, int a3)
{
  unsigned __int32 v3; // ebp
  __int64 v7; // rbx
  __int64 v8; // rax
  signed __int32 v10; // eax

  v3 = 0;
  if ( !a3 || !a2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x18Eu, 0LL);
    return 2147942487LL;
  }
  if ( a2 < *((_DWORD *)this + 3) || (v10 = HANDLE_TABLE::ResizeToFit(this, a2), v3 = v10, v10 >= 0) )
  {
    v7 = *((_DWORD *)this + 2) * a2;
    v8 = *((_QWORD *)this + 3);
    if ( !*(_DWORD *)(v7 + v8) )
    {
      *(_DWORD *)(v7 + v8) = a3;
      return v3;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1AAu, 0LL);
    return 2147942487LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x19Bu, 0LL);
  return v3;
}
