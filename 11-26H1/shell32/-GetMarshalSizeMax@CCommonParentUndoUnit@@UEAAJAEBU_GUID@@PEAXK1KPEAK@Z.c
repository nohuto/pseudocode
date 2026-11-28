/*
 * XREFs of ?GetMarshalSizeMax@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801A51B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetMarshalSizeMax(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void *a3,
        DWORD a4,
        void *pvDestContext,
        DWORD mshlflags,
        unsigned int *a7)
{
  HRESULT MarshalSizeMax; // ecx
  ULONG v10; // ebx
  int v11; // esi
  int v12; // eax
  _DWORD *v13; // r8
  int v14; // edx
  IUnknown *Ptr; // rax
  ULONG v17; // edx
  ULONG pulSize; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 == 3 || !a4 )
  {
    MarshalSizeMax = 0;
    v10 = 0;
    v11 = 0;
    v12 = 2;
    *a7 = 2;
    while ( 1 )
    {
      v13 = (_DWORD *)*((_QWORD *)this + 7);
      v14 = v13 ? *v13 : 0;
      if ( v11 >= v14 )
        break;
      Ptr = (IUnknown *)DPA_GetPtr(*((HDPA *)this + 7), v11);
      pulSize = 0;
      MarshalSizeMax = CoGetMarshalSizeMax(&pulSize, &IID_IOleUndoUnit, Ptr, a4, pvDestContext, mshlflags);
      if ( MarshalSizeMax < 0 || (v17 = pulSize) == 0 )
      {
        v12 = 0;
        break;
      }
      *a7 += pulSize;
      v12 = *a7;
      if ( v17 > v10 )
        v10 = v17;
      ++v11;
    }
    *a7 = v12 + 2 * v10;
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)MarshalSizeMax;
}
