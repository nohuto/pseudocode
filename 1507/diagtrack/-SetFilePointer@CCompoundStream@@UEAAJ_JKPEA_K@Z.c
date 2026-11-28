/*
 * XREFs of ?SetFilePointer@CCompoundStream@@UEAAJ_JKPEA_K@Z @ 0x1800CEE80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     WPP_SF_DD @ 0x1800CE6C0 (WPP_SF_DD_ea_1800CE6C0.c)
 */

__int64 __fastcall CCompoundStream::SetFilePointer(CCompoundStream *this, __int64 a2, int a3, unsigned __int64 *a4)
{
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8

  v6 = -2147467259;
  if ( a2 || a3 )
  {
    return (unsigned int)-2147024846;
  }
  else
  {
    v7 = 0LL;
    if ( *((_DWORD *)this + 2) )
    {
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + v7 + 2) + 24LL))(
               *((_QWORD *)this + v7 + 2),
               0LL,
               0LL,
               0LL);
        if ( v6 < 0 )
          break;
        v7 = (unsigned int)(v7 + 1);
        if ( (unsigned int)v7 >= *((_DWORD *)this + 2) )
          goto LABEL_6;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, v7);
    }
    else
    {
LABEL_6:
      *((_DWORD *)this + 3) = 0;
      if ( a4 )
        *a4 = 0LL;
    }
  }
  return (unsigned int)v6;
}
