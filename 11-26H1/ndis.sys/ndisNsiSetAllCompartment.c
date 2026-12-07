/*
 * XREFs of ?ndisNsiSetAllCompartment@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ndisIfCreateCompartment
 *     ndisIfDeleteCompartment
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisNsiSetAllCompartment(struct _NM_REQUEST_SET_ALL_PARAMETERS *a1)
{
  unsigned __int16 v2; // r9
  int v3; // edx
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  char v8[8]; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+30h] [rbp-28h]
  char v10[4]; // [rsp+38h] [rbp-20h]
  struct _NDIS_IF_COMPARTMENT_BLOCK *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x26u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1);
  }
  KeEnterCriticalRegion();
  if ( *((_DWORD *)a1 + 6) == 4 )
  {
    v3 = *((_DWORD *)a1 + 12);
    if ( v3 == 1 || v3 == 2 )
    {
      v4 = *((_QWORD *)a1 + 4);
      if ( !v4 || *((_DWORD *)a1 + 10) != 1640 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v10 = *((_DWORD *)a1 + 10);
          WPP_RECORDER_SF_qql(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0x28u,
            (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
            a1,
            v4,
            *(_DWORD *)v10);
        }
        goto LABEL_22;
      }
    }
    if ( v3 )
    {
      if ( v3 == 1 || v3 == 2 )
      {
        v5 = ndisIfCreateCompartment((__int64)a1, &v11);
        goto LABEL_17;
      }
      if ( v3 == 3 )
      {
        v5 = ndisIfDeleteCompartment(**((_DWORD **)a1 + 2));
LABEL_17:
        v6 = v5;
        goto LABEL_23;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_22;
    }
    v2 = 41;
    v9 = *((_DWORD *)a1 + 12);
    goto LABEL_6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = 39;
    v9 = *((_DWORD *)a1 + 6);
LABEL_6:
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v2,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1,
      v9);
  }
LABEL_22:
  v6 = -1073741811;
LABEL_23:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v6;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x2Au,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1,
      *(_QWORD *)v8);
  }
  KeLeaveCriticalRegion();
  return v6;
}
