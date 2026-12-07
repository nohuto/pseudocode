/*
 * XREFs of ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::_FillPathsActiveFlags(CCD_TOPOLOGY *this, __int64 a2, __int64 a3)
{
  unsigned __int16 v4; // bx
  __int64 v5; // r8
  __int64 (__fastcall ***v6)(CCD_BTL *, int *); // rax
  int active; // ebx
  int v9; // [rsp+30h] [rbp-19h] BYREF
  __int128 v10; // [rsp+38h] [rbp-11h]
  __int64 v11; // [rsp+48h] [rbp-1h]
  __int16 v12; // [rsp+50h] [rbp+7h]
  __int128 v13; // [rsp+58h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+1Fh]
  __int64 v15; // [rsp+70h] [rbp+27h]
  char v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+7Ch] [rbp+33h]
  int v18; // [rsp+80h] [rbp+37h]
  __int64 v19; // [rsp+84h] [rbp+3Bh]
  __int64 v20; // [rsp+90h] [rbp+47h]
  char v21; // [rsp+B8h] [rbp+6Fh] BYREF
  unsigned __int16 i; // [rsp+C0h] [rbp+77h] BYREF

  v9 = 0;
  v11 = 0LL;
  v10 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v4 = 8;
  v15 = 0LL;
  v16 = 1;
  v17 = 0;
  v18 = 1;
  v19 = 0LL;
  v20 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v9, 8LL, a3);
  for ( i = 8; ; v4 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v9, v4, v5) < v4 )
    {
      WdLogSingleEntry3(6LL, v4, (__int64)this, *((_QWORD *)this + 8));
      WdLogGlobalForLineNumber = 5805;
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v9);
      return 3221225495LL;
    }
    v21 = 0;
    v6 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
    active = CCD_BTL::RetrieveActiveTopology(v6, 0, 1, (struct CCD_TOPOLOGY *)&v9, &i);
    if ( active >= 0 )
    {
      active = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology((CCD_TOPOLOGY *)&v9, (const struct CCD_TOPOLOGY *)&v9);
      if ( active < 0 )
      {
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v21);
      }
      else
      {
        active = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v9);
      }
    }
    if ( active != -1073741789 )
    {
      break;
    }
  }
  if ( active < 0 )
  {
    WdLogSingleEntry3(2LL, active, (__int64)this, *((_QWORD *)this + 8));
    WdLogGlobalForLineNumber = 5818;
  }
  else
  {
    CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, (const struct CCD_TOPOLOGY *)&v9);
  }
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v9);
  return (unsigned int)active;
}
