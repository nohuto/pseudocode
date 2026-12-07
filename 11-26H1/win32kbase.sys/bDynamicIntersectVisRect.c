/*
 * XREFs of ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?reset@?$lambda_call@V_lambda_1_@?1??AcquireDcVisRgnShared@DC@@QEAA@XZ@@details@wil@@QEAAXXZ
 *     GreIntersectVisRect
 *     HmgSafeNextObjt
 */

__int64 __fastcall bDynamicIntersectVisRect(struct SURFACE *a1, struct tagSIZE a2)
{
  LONG cy; // r14d
  unsigned int Objt; // esi
  LONG cx; // ebx
  DC *v6; // rdi
  __int64 result; // rax
  __int64 v8[5]; // [rsp+30h] [rbp-28h] BYREF
  DC *v9; // [rsp+70h] [rbp+18h] BYREF

  cy = a2.cy;
  Objt = 0;
  v9 = 0LL;
  cx = a2.cx;
  while ( 1 )
  {
    Objt = HmgSafeNextObjt(Objt, 1, (__int64 **)&v9);
    if ( !Objt )
    {
      break;
    }
    v6 = v9;
    if ( (*((_DWORD *)v9 + 9) & 0x2000) == 0 && *((struct SURFACE **)v9 + 62) == a1 )
    {
      DC::AcquireDcVisRgnShared(v9, (__int64)v8);
      if ( *((_QWORD *)v6 + 142) )
      {
        _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(v8);
        result = GreIntersectVisRect(*(HDC *)v6, 0, 0, cx, cy);
        if ( !(_DWORD)result )
        {
          return result;
        }
      }
      else
      {
        _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(v8);
      }
    }
  }
  return 1LL;
}
