/*
 * XREFs of ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 */

__int64 __fastcall GetWindowCloakStateComponentUIAware(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  const struct tagWND *v4; // rbx
  int IsComponent; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // cl
  __int64 v9; // rdx
  char v10; // cl
  unsigned int v11; // ecx
  __int64 result; // rax
  bool v13; // zf
  struct tagWND *Host; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int8 v17; // cl
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned __int8 v20; // dl

  v4 = a1;
  IsComponent = CoreWindowProp::IsComponent(a1, a2, a3, a4);
  v8 = *(_BYTE *)(*((_QWORD *)v4 + 5) + 233LL);
  LOBYTE(v9) = v8 & 0x40;
  v10 = v8 & 0x20;
  if ( IsComponent )
  {
    if ( (_BYTE)v9 )
    {
      return 1LL;
    }
    else
    {
      while ( 1 )
      {
        Host = CoreWindowProp::GetHost(v4, v9, v6, v7);
        v4 = Host;
        if ( !Host )
        {
          return 2LL;
        }
        v17 = *(_BYTE *)(*((_QWORD *)Host + 5) + 233LL);
        v18 = (v17 >> 4) & 2;
        v19 = v18 | 1;
        if ( (v17 & 0x40) == 0 )
        {
          v19 = v18;
        }
        if ( (v19 & 1) != 0 )
        {
          return (unsigned int)v19;
        }
        if ( !(unsigned int)CoreWindowProp::IsComponent(v4, v19, v15, v16) )
        {
          v20 = *(_BYTE *)(*(_QWORD *)(GetTopLevelWindow((__int64)v4) + 40) + 233LL);
          v11 = (v20 >> 4) & 2;
          result = v11 | 1;
          v13 = (v20 & 0x40) == 0;
          goto LABEL_3;
        }
      }
    }
  }
  else
  {
    v11 = v10 != 0 ? 2 : 0;
    result = v11 | 1;
    v13 = (_BYTE)v9 == 0;
LABEL_3:
    if ( v13 )
    {
      return v11;
    }
  }
  return result;
}
