/*
 * XREFs of ?GetPaneState@CBitBucket@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1802B85F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::GetPaneState(CBitBucket *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax

  *a3 = 0;
  v3 = *(_QWORD *)&EP_PreviewPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_PreviewPane.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_PreviewPane.Data4 - *(_QWORD *)a2->Data4;
  if ( v3 )
  {
    v4 = *(_QWORD *)&EP_QueryPane.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&EP_QueryPane.Data1 == *(_QWORD *)&a2->Data1 )
      v4 = *(_QWORD *)EP_QueryPane.Data4 - *(_QWORD *)a2->Data4;
    if ( v4 )
    {
      v5 = *(_QWORD *)&EP_Ribbon.Data1 - *(_QWORD *)&a2->Data1;
      if ( *(_QWORD *)&EP_Ribbon.Data1 == *(_QWORD *)&a2->Data1 )
        v5 = *(_QWORD *)EP_Ribbon.Data4 - *(_QWORD *)a2->Data4;
      v6 = *a3;
      if ( !v5 )
        v6 = 1;
      *a3 = v6;
    }
    else
    {
      *a3 = 131074;
    }
  }
  else
  {
    *a3 = 2;
  }
  return 0LL;
}
