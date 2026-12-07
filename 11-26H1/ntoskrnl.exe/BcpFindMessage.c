/*
 * XREFs of BcpFindMessage
 * Callers:
 *     BcpGetProgressMessages
 *     BgpBcInitializeCriticalMode
 * Callees:
 *     ResFwFindMessage
 */

const wchar_t *__fastcall BcpFindMessage(ULONG MessageId)
{
  BYTE *Message; // rcx
  unsigned int v3; // r8d
  __int64 v4; // rax
  __int16 v5; // ax
  unsigned __int64 v6; // rdx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx

  if ( MessageId != 1090551832 || (Message = (BYTE *)Dst) == 0LL )
  {
    Message = ResFwFindMessage(MessageId);
    if ( !Message )
    {
      if ( MessageId > 0x41008018 )
      {
        switch ( MessageId )
        {
          case 0x41008019u:
            return L"Please release the power button.";
          case 0x41008020u:
            return L"We just need a few more seconds to shut down.";
          case 0x41008021u:
            return L"It is now safe to power off the system.";
          case 0xC1008001:
            return L"Your device ran into a problem and needs to restart.";
          case 0xC1008003:
            return L"If you call a support person, give them this info:";
          case 0xC1008008:
            return L"We're just collecting some error info, and then we'll restart for you.";
          case 0xC1008012:
          case 0xC1008013:
            return L"%1% complete";
        }
      }
      else
      {
        if ( MessageId == 1090551832 )
        {
          return L"https://www.windows.com/stopcode";
        }
        v7 = MessageId - 1090551814;
        if ( !v7 )
        {
          return L"1";
        }
        v8 = v7 - 3;
        if ( !v8 )
        {
          return L"We're just collecting some error info, and then you can restart.";
        }
        v9 = v8 - 7;
        if ( !v9 )
        {
          return L"We'll restart for you.";
        }
        v10 = v9 - 1;
        if ( !v10 )
        {
          return L"You can restart.";
        }
        v11 = v10 - 3;
        if ( !v11 )
        {
          return L"What failed:";
        }
        v12 = v11 - 1;
        if ( !v12 )
        {
          return L"Stop Code:";
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          return L"For more information about this issue and possible fixes, visit ";
        }
        if ( v13 == 1 )
        {
          return L"Your Windows Insider Build ran into a problem and needs to restart.";
        }
      }
      return 0LL;
    }
    v3 = 0;
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&Message[2 * v4] );
    if ( v4 )
    {
      do
      {
        v5 = *(_WORD *)&Message[2 * v3];
        if ( v5 == 13 || v5 == 10 )
        {
          *(_WORD *)&Message[2 * v3] = 0;
        }
        ++v3;
        v6 = -1LL;
        do
        {
          ++v6;
        }
        while ( *(_WORD *)&Message[2 * v6] );
      }
      while ( v3 < v6 );
    }
  }
  return (const wchar_t *)Message;
}
