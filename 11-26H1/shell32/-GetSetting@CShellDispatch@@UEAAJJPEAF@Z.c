/*
 * XREFs of ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18054C350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18049DE2C (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

__int64 __fastcall CShellDispatch::GetSetting(CShellDispatch *this, signed int a2, __int16 *a3)
{
  unsigned int v6; // esi
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  bool v12; // cf
  int v13; // eax
  int v14; // eax
  char v15; // al
  __int16 v16; // ax
  int v17; // eax
  int v18; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+20h] [rbp-30h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  v6 = 0;
  memset(&v19, 0, sizeof(v19));
  SHGetSetSettings(&v19, a2, 0);
  if ( a2 > 0x4000 )
  {
    if ( a2 > 0x100000 )
    {
      if ( a2 == 0x200000 )
      {
        v14 = *((_DWORD *)&v19 + 7);
        goto LABEL_19;
      }
      if ( a2 != 0x400000 )
      {
        if ( a2 == 0x800000 )
        {
          v11 = *((_DWORD *)&v19 + 7);
          goto LABEL_14;
        }
        if ( a2 == 0x1000000 )
        {
          v13 = *((_DWORD *)&v19 + 7);
          goto LABEL_16;
        }
        if ( a2 != 0x2000000 )
          goto LABEL_56;
        v17 = *((_DWORD *)&v19 + 7);
LABEL_25:
        v12 = __CFSHR__(v17, 6);
        goto LABEL_22;
      }
      v18 = *((_DWORD *)&v19 + 7);
    }
    else
    {
      if ( a2 == 0x100000 )
      {
        v12 = __CFSHR__(*(_DWORD *)&v19, 17);
        goto LABEL_22;
      }
      if ( a2 != 0x8000 )
      {
        switch ( a2 )
        {
          case 0x10000:
            v12 = __CFSHR__(*(_DWORD *)&v19, 15);
            goto LABEL_22;
          case 0x20000:
            v12 = __CFSHR__(*(_DWORD *)&v19, 14);
            goto LABEL_22;
          case 0x40000:
            v12 = __CFSHR__(*(_DWORD *)&v19, 16);
            goto LABEL_22;
        }
        if ( a2 != 0x80000 )
          goto LABEL_56;
        v15 = *((_BYTE *)&v19 + 28);
LABEL_21:
        v12 = v15 & 1;
        goto LABEL_22;
      }
      v18 = (int)v19;
    }
    v12 = __CFSHR__(v18, 3);
    goto LABEL_22;
  }
  if ( a2 == 0x4000 )
  {
    v12 = __CFSHR__(*(_DWORD *)&v19, 13);
    goto LABEL_22;
  }
  if ( a2 > 128 )
  {
    switch ( a2 )
    {
      case 0x100:
        v12 = __CFSHR__(*(_DWORD *)&v19, 10);
        goto LABEL_22;
      case 0x400:
        v12 = __CFSHR__(*(_DWORD *)&v19, 8);
        goto LABEL_22;
      case 0x800:
        v12 = __CFSHR__(*(_DWORD *)&v19, 9);
        goto LABEL_22;
      case 0x1000:
        v12 = __CFSHR__(*(_DWORD *)&v19, 11);
        goto LABEL_22;
      case 0x2000:
        v12 = __CFSHR__(*(_DWORD *)&v19, 12);
        goto LABEL_22;
    }
    goto LABEL_56;
  }
  if ( a2 == 128 )
  {
    v17 = (int)v19;
    goto LABEL_25;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v15 = (char)v19;
    goto LABEL_21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v14 = (int)v19;
LABEL_19:
    v12 = __CFSHR__(v14, 2);
    goto LABEL_22;
  }
  v9 = v8 - 2;
  if ( v9 )
  {
    v10 = v9 - 4;
    if ( v10 )
    {
      if ( v10 == 24 )
      {
        v11 = (int)v19;
LABEL_14:
        v12 = __CFSHR__(v11, 4);
LABEL_22:
        v16 = -v12;
LABEL_23:
        *a3 = v16;
        return v6;
      }
LABEL_56:
      v16 = 0;
      goto LABEL_23;
    }
    v13 = (int)v19;
LABEL_16:
    v12 = __CFSHR__(v13, 5);
    goto LABEL_22;
  }
  *a3 = -IsOS_OS_SERVERADMINUI();
  return v6;
}
