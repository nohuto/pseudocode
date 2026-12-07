/*
 * XREFs of ?IsOutputDuplAllowedForVidPn@OUTPUTDUPL_MGR@@AEAAJIHHPEAW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@@Z
 * Callers:
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 */

__int64 __fastcall OUTPUTDUPL_MGR::IsOutputDuplAllowedForVidPn(
        ADAPTER_DISPLAY **this,
        unsigned int a2,
        int a3,
        int a4,
        enum _D3DKMT_VIDPNSOURCEOWNER_TYPE *a5)
{
  ADAPTER_DISPLAY *v6; // rcx
  __int64 v7; // rdi
  int v8; // ebp
  enum _D3DKMT_VIDPNSOURCEOWNER_TYPE VidPnSourceOwnerType; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 result; // rax
  __int64 v14; // rax

  if ( a3 || (v6 = *this) == 0LL )
  {
    *a5 = D3DKMT_VIDPNSOURCEOWNER_SHARED;
  }
  else
  {
    v7 = a2;
    v8 = *(_DWORD *)(4024LL * a2 + *((_QWORD *)v6 + 16) + 740);
    VidPnSourceOwnerType = (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v6, a2);
    v12 = VidPnSourceOwnerType;
    *a5 = VidPnSourceOwnerType;
    if ( VidPnSourceOwnerType != D3DKMT_VIDPNSOURCEOWNER_SHARED )
    {
      if ( a4 )
      {
        return 3223192387LL;
      }
      if ( (v8 & 1) == 0 )
      {
        v14 = WdLogNewEntry5_WdTrace(a5, v10, v11);
        *(_QWORD *)(v14 + 24) = v7;
        *(_QWORD *)(v14 + 32) = v12;
        result = 3221225506LL;
        WdLogGlobalForLineNumber = 1661;
        return result;
      }
    }
  }
  return 0LL;
}
