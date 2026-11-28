/*
 * XREFs of ?Initialize@CLock@@QEAAJXZ @ 0x1800CF504
 * Callers:
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800C5FEC (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 */

__int64 __fastcall CLock::Initialize(CLock *this)
{
  unsigned int v1; // ebx
  signed int LastError; // eax
  signed int v4; // ecx

  v1 = 0;
  if ( *((_DWORD *)this + 12) )
  {
    v1 = -2147019873;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_2948b4c8fc9af1a69bd1a6a16028fc6d_Traceguids);
  }
  else if ( InitializeCriticalSectionAndSpinCount(*((LPCRITICAL_SECTION *)this + 5), 0x80000040) )
  {
    *((_DWORD *)this + 12) = 1;
    *((_DWORD *)this + 13) = 1;
  }
  else
  {
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v4 = LastError;
    if ( v4 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v4;
  }
  return v1;
}
