/*
 * XREFs of ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleInputPaneTryShow@PEBDPEBDAEAU?$atomic@_N@std@@HAEAU12@AEA_NAEAU12@AEAU12@AEB_NPEBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBD0AEAU?$atomic@_N@std@@$$QEAH1AEA_N11AEB_N0@Z
 *     ?IsPrimaryViewTryShowAllowed@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 *     ?IsRunningOnServerSku@KeyboardHosting@@YA_NXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleInputPaneTryShow(
        KeyboardHosting::TabTipAdapterPolicy *this,
        unsigned int a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3)
{
  bool v5; // si
  char IsRunningOnServerSku; // bp
  char IsPrimaryViewTryShowAllowed; // al
  const char *v9; // rcx
  const char *v10; // r8
  const char *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  const wchar_t *v25; // [rsp+50h] [rbp-38h] BYREF
  int v26; // [rsp+90h] [rbp+8h] BYREF
  char v27; // [rsp+98h] [rbp+10h] BYREF
  const wchar_t *v28; // [rsp+A0h] [rbp+18h] BYREF
  const wchar_t *v29; // [rsp+A8h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = a2 <= 2;
  IsRunningOnServerSku = KeyboardHosting::IsRunningOnServerSku(this);
  v27 = IsRunningOnServerSku;
  if ( !IsRunningOnServerSku || !v5 )
  {
    IsPrimaryViewTryShowAllowed = KeyboardHosting::TabTipAdapterPolicy::IsPrimaryViewTryShowAllowed(this);
    if ( (!IsRunningOnServerSku || !v5) && (IsPrimaryViewTryShowAllowed || a2 - 1 <= 6) )
    {
      *(_DWORD *)a3 = 1;
    }
  }
  v9 = "Unknown";
  v10 = "None";
  if ( *(_DWORD *)a3 )
  {
    switch ( *(_DWORD *)a3 )
    {
      case 1:
        v11 = "ShowView";
        break;
      case 2:
        v11 = "HideView";
        break;
      case 3:
        v11 = "PositionAndSizeUpdate";
        break;
      case 4:
        v11 = "HideAllViews";
        break;
      default:
        v11 = "Unknown";
        break;
    }
  }
  else
  {
    v11 = "None";
  }
  v28 = (const wchar_t *)v11;
  v26 = *((_DWORD *)this + 158);
  v12 = *((_DWORD *)this + 163);
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 2;
        if ( v15 )
        {
          v16 = v15 - 12;
          if ( v16 )
          {
            v17 = v16 - 240;
            if ( v17 )
            {
              if ( v17 == 256 )
              {
                v10 = "Gaze";
              }
              else
              {
                v10 = "Unknown";
              }
            }
            else
            {
              v10 = "Gamepad";
            }
          }
          else
          {
            v10 = "Pen";
          }
        }
        else
        {
          v10 = "Keyboard";
        }
      }
      else
      {
        v10 = "Touch";
      }
    }
    else
    {
      v10 = "Mouse";
    }
  }
  v29 = (const wchar_t *)v10;
  if ( a2 )
  {
    v18 = a2 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                if ( v23 == 1 )
                {
                  v9 = "Gamepad";
                }
              }
              else
              {
                v9 = "Dictation";
              }
            }
            else
            {
              v9 = "Clipboard";
            }
          }
          else
          {
            v9 = "Symbols";
          }
        }
        else
        {
          v9 = "Emoji";
        }
      }
      else
      {
        v9 = "Handwriting";
      }
    }
    else
    {
      v9 = "Keyboard";
    }
  }
  else
  {
    v9 = "Default";
  }
  TouchKeyboardExperienceTelemetryLogger::HandleInputPaneTryShow<char const *,char const *,std::atomic<bool> &,int,std::atomic<bool> &,bool &,std::atomic<bool> &,std::atomic<bool> &,bool const &,char const *>(
    &v25,
    &v29,
    (__int64)this + 628,
    &v26,
    (__int64)this + 629,
    (char *)this + 626,
    (__int64)this + 649,
    (__int64)this + 685,
    &v27,
    &v28,
    (__int64)v9);
  return 0LL;
}
