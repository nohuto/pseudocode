/*
 * XREFs of ?RegisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@W4ACCENT_STATE@@@Z
 * Callers:
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnregisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@@Z
 */

void __fastcall CWindowList::RegisterAccentState(_DWORD *a1, struct CWindowData *a2, unsigned int a3)
{
  _QWORD *v3; // r10
  unsigned int i; // eax
  __int64 v5; // rax
  unsigned int v6; // edx
  signed __int32 v7; // eax
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  if ( a3 )
  {
    v3 = a1 + 150;
    for ( i = 0; i < a1[156]; ++i )
    {
      if ( *(struct CWindowData **)(*v3 + 16LL * i) == a2 )
      {
        *(_DWORD *)(*v3 + 16LL * i + 8) = a3;
        return;
      }
    }
    v5 = (unsigned int)a1[156];
    *(_QWORD *)&v8 = a2;
    *((_QWORD *)&v8 + 1) = a3;
    v6 = v5 + 1;
    if ( (int)v5 + 1 >= (unsigned int)v5 )
    {
      if ( v6 > a1[155] )
      {
        v7 = DynArrayImpl<0>::AddMultipleAndSet((__int64)(a1 + 150), 0x10u, 1, &v8);
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xC2u, 0LL);
        }
      }
      else
      {
        *(_OWORD *)(*v3 + 16 * v5) = v8;
        a1[156] = v6;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
    }
  }
  else
  {
    CWindowList::UnregisterAccentState((CWindowList *)a1, a2);
  }
}
