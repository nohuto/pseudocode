/*
 * XREFs of ?W32PidDCOwner@XDCOBJ@@QEAAKXZ
 * Callers:
 *     ?GrepSelectBrush@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?GrepSelectPen@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     HmgPentryFromPobj
 */

__int64 __fastcall XDCOBJ::W32PidDCOwner(XDCOBJ *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rax

  v1 = *(_QWORD *)this;
  v2 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)v1 )
  {
    v3 = HmgPentryFromPobj(v2, v1);
  }
  else
  {
    v3 = v1 + 2152;
    *(_OWORD *)(v1 + 2152) = 0LL;
    *(_QWORD *)(v1 + 2168) = 0LL;
    *(_DWORD *)(v1 + 2160) = -2147483630;
    *(_QWORD *)(v1 + 2168) = 0LL;
  }
  return *(_DWORD *)(v3 + 8) & 0xFFFFFFFE;
}
