/*
 * XREFs of ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateWheelDelta(
        InteractiveControlDefaultScroller *this,
        __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebp
  int v7; // edi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // eax
  int v13; // ecx
  __int16 v14; // ax

  v6 = *((_DWORD *)this + 12) * *((_DWORD *)this + 7);
  v7 = 0;
  v8 = (unsigned __int64)(1000LL * (*((_QWORD *)this + 2) - *((_QWORD *)this + 1))) / *(_QWORD *)this;
  v9 = (unsigned __int64)(1000LL * (*((_QWORD *)this + 2) - *((_QWORD *)this + 1))) % *(_QWORD *)this;
  v10 = -*((_DWORD *)this + 15);
  if ( v10 < 0 )
  {
    v10 = *((_DWORD *)this + 15);
  }
  v11 = (unsigned int)(120 * v10);
  *((_DWORD *)this + 16) += v11;
  if ( v8 < *((int *)InteractiveControlManager::Instance(v11, v9, a3, a4) + 47) )
  {
    goto LABEL_14;
  }
  v12 = *((_DWORD *)this + 16);
  if ( v12 < v6 )
  {
    goto LABEL_14;
  }
  do
  {
    v7 += *((_DWORD *)this + 12);
    v12 -= v6;
  }
  while ( v12 >= v6 );
  *((_DWORD *)this + 16) = v12;
  if ( v7 )
  {
    v13 = *((_DWORD *)this + 15);
    *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
    v14 = -(__int16)v7;
    if ( *((_DWORD *)this + 14) == 2 )
    {
      if ( v13 <= 0 )
      {
        LOWORD(v7) = -(__int16)v7;
      }
    }
    else
    {
      if ( v13 <= 0 )
      {
        v14 = v7;
      }
      LOWORD(v7) = v14;
    }
  }
  else
  {
LABEL_14:
    LOWORD(v7) = 0;
  }
  *a2 = v7;
  return 0LL;
}
