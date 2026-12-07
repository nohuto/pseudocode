/*
 * XREFs of ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?GenerateScrollInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 *     ?UpdateTime@InteractiveControlDefaultScroller@@AEAAJPEAH@Z
 *     ?UpdateWindow@InteractiveControlDefaultScroller@@AEAAJPEAPEAUtagWND@@@Z
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateMessages(
        InteractiveControlDefaultScroller *a1,
        __int64 a2,
        __int64 a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a4)
{
  unsigned int v7; // ebx
  unsigned __int8 *v8; // rdx
  int updated; // eax
  int v10; // eax
  __int64 v11; // rdx
  struct tagWND *v13; // [rsp+30h] [rbp-10h] BYREF
  const char *v14; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF

  *((_DWORD *)a1 + 14) = a3;
  LODWORD(v14) = 0;
  LOWORD(v15) = 0;
  v13 = 0LL;
  if ( (unsigned int)(a3 - 1) <= 1 )
  {
    updated = InteractiveControlDefaultScroller::UpdateWindow(a1, &v13, a3);
    v7 = updated;
    if ( updated >= 0 )
    {
      updated = InteractiveControlDefaultScroller::UpdateTime((LARGE_INTEGER *)a1, (int *)&v14);
      v7 = updated;
      if ( updated >= 0 )
      {
        if ( (_DWORD)v14 )
        {
          InteractiveControlDefaultScroller::Reset(a1, v13, a3);
        }
        v10 = *((_DWORD *)a1 + 15);
        v11 = *(unsigned int *)(a2 + 24);
        if ( v10 && (int)v11 > 0 != v10 > 0 )
        {
          *((_DWORD *)a1 + 15) = v11;
          v7 = 0;
          InteractiveControlDefaultScroller::Reset(a1, v13, a3);
          return v7;
        }
        *((_DWORD *)a1 + 15) = v11;
        updated = InteractiveControlDefaultScroller::UpdateBallistics(a1, v11, a3, (__int64)a4);
        v7 = updated;
        if ( updated >= 0 )
        {
          updated = InteractiveControlDefaultScroller::GenerateWheelDelta(a1, (__int16 *)&v15, a3, (__int64)a4);
          v7 = updated;
          if ( updated >= 0 )
          {
            updated = InteractiveControlDefaultScroller::GenerateWheelMessage(a1, v15, v13, a4);
            v7 = updated;
            if ( updated >= 0 || (unsigned int)dword_1403B0B68 <= 2 )
            {
              return v7;
            }
            v8 = (unsigned __int8 *)&unk_14037F745;
          }
          else
          {
            if ( (unsigned int)dword_1403B0B68 <= 2 )
            {
              return v7;
            }
            v8 = (unsigned __int8 *)&unk_14037F7B5;
          }
        }
        else
        {
          if ( (unsigned int)dword_1403B0B68 <= 2 )
          {
            return v7;
          }
          v8 = (unsigned __int8 *)&unk_14037F77D;
        }
      }
      else
      {
        if ( (unsigned int)dword_1403B0B68 <= 2 )
        {
          return v7;
        }
        v8 = (unsigned __int8 *)&unk_14037F69D;
      }
    }
    else
    {
      if ( (unsigned int)dword_1403B0B68 <= 2 )
      {
        return v7;
      }
      v8 = (unsigned __int8 *)&unk_14037F70D;
    }
    v15 = updated;
    goto LABEL_25;
  }
  v7 = -1073700861;
  if ( (unsigned int)dword_1403B0B68 > 2 )
  {
    v15 = -1073700861;
    v8 = (unsigned __int8 *)&unk_14037F6D5;
LABEL_25:
    v14 = "Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0B68,
      v8,
      a3,
      (__int64)a4,
      &v14,
      (__int64)&v15);
  }
  return v7;
}
