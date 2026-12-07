/*
 * XREFs of ?ndisIfFindAvailableCompartmentId_old@@YAIPEBU_GUID@@@Z
 * Callers:
 *     ?ndisIfFindAvailableCompartmentId@@YAIPEBU_GUID@@@Z
 * Callees:
 *     WPP_RECORDER_SF__guid_
 */

__int64 __fastcall ndisIfFindAvailableCompartmentId_old(const struct _GUID *a1)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *v1; // rdi
  unsigned int v3; // ebx
  int v4; // edx
  bool v5; // zf
  unsigned int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rcx

  v1 = qword_140124A60;
  v3 = 1;
  v4 = 1;
  while ( 1 )
  {
    v5 = v1 == (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60;
    if ( v1 == (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60 )
    {
      break;
    }
    if ( v4 == 1 )
    {
      v6 = *((_DWORD *)v1 + 4);
      v7 = v3 + 1;
      if ( v3 != v6 )
      {
        v7 = v3;
      }
      v3 = v7;
      if ( v7 < v6 )
      {
        v4 = v7;
      }
    }
    v8 = *((_QWORD *)v1 + 143) - *(_QWORD *)&a1->Data1;
    if ( !v8 )
    {
      v8 = *((_QWORD *)v1 + 144) - *(_QWORD *)a1->Data4;
    }
    if ( !v8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0xAu,
          (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
          (__int64)a1);
      }
      v4 = 0;
      v5 = v1 == (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60;
      break;
    }
    v1 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v1;
  }
  if ( !v5 )
  {
    v3 = v4;
  }
  if ( v3 == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
        (__int64)a1);
    }
    return 0;
  }
  return v3;
}
