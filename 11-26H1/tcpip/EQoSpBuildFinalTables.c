/*
 * XREFs of EQoSpBuildFinalTables @ 0x14025D370
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x140266498 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x140115230 (EQoSLookupPolicyTableEx.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     EQoSCreatePolicyTable @ 0x14017FDF8 (EQoSCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x14018238C (WPP_SF__sid_d.c)
 *     EQoSpCleanupScratchTable @ 0x14025A3B0 (EQoSpCleanupScratchTable.c)
 *     EQoSpBuildFinalPacketTable @ 0x14025D208 (EQoSpBuildFinalPacketTable.c)
 *     EQoSpBuildFinalUrlTable @ 0x14025D700 (EQoSpBuildFinalUrlTable.c)
 */

__int64 __fastcall EQoSpBuildFinalTables(void *Src, _QWORD **a2, _QWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // rdi
  _QWORD *v5; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  void *v10; // rdi
  ULONG v11; // r12d
  __int64 v12; // r13
  __int64 v13; // r15
  int v14; // r15d
  __int64 v15; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // rbx
  void *v18; // rdx
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  int v23; // ebx
  PDEVICE_OBJECT v25; // rcx
  unsigned __int16 v26; // dx
  _QWORD *v27; // rax
  ULONG v28; // eax
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v32; // [rsp+38h] [rbp-28h] BYREF
  __int128 v33; // [rsp+40h] [rbp-20h]
  _QWORD v34[2]; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v35; // [rsp+A8h] [rbp+48h] BYREF
  _QWORD *v36; // [rsp+B0h] [rbp+50h]
  _DWORD *v37; // [rsp+B8h] [rbp+58h]

  v37 = a4;
  v36 = a3;
  v32 = 0LL;
  *(_QWORD *)a4 = 0LL;
  v31 = 0LL;
  v34[1] = v34;
  v4 = a4;
  v5 = a3;
  v34[0] = v34;
  v33 = 0LL;
  while ( 1 )
  {
    v8 = *a2;
    if ( *a2 == a2 )
    {
      v27 = EQoSLookupPolicyTableEx(v5, Src, &v31);
      v35 = v27;
      if ( !v27 )
      {
        if ( Src )
          v28 = RtlLengthSid(Src);
        else
          v28 = 0;
        v23 = EQoSCreatePolicyTable(Src, v28, &v35);
        if ( v23 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF__sid_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_550255cdcb1a31b38225cac0dfe30cb8_Traceguids,
              (char *)Src,
              v23);
          }
          return (unsigned int)v23;
        }
        v29 = v31;
        v30 = *(_QWORD **)(v31 + 8);
        if ( *v30 != v31 )
LABEL_49:
          __fastfail(3u);
        v27 = v35;
        *v35 = v31;
        v27[1] = v30;
        *v30 = v27;
        *(_QWORD *)(v29 + 8) = v27;
      }
      v23 = EQoSpBuildFinalUrlTable(a2, v27, v4);
      if ( v23 < 0 )
      {
        return 0;
      }
      else
      {
        v25 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          v26 = 13;
LABEL_38:
          WPP_SF_d(*((_QWORD *)v25 + 3), v26, (__int64)&WPP_550255cdcb1a31b38225cac0dfe30cb8_Traceguids, v23);
        }
      }
      return (unsigned int)v23;
    }
    if ( (_QWORD **)v8[1] != a2 )
      goto LABEL_49;
    v9 = (_QWORD *)*v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      goto LABEL_49;
    *a2 = v9;
    v9[1] = a2;
    v10 = (void *)v8[2];
    if ( v10 || (v10 = Src) != 0LL )
      v11 = RtlLengthSid(v10);
    else
      v11 = 0;
    v12 = v8[3];
    v35 = EQoSLookupPolicyTableEx(v5, v10, &v31);
    v13 = (__int64)v35;
    if ( !v35 )
      break;
LABEL_13:
    *v8 = &v32;
    v8[1] = &v32;
    v32 = v8;
    *(_QWORD *)&v33 = v8;
    v17 = *a2;
    if ( *a2 != a2 )
    {
      do
      {
        v18 = Src;
        v19 = (_QWORD *)*v17;
        if ( v17[2] )
          v18 = (void *)v17[2];
        if ( v10 )
        {
          if ( !v18 || !RtlEqualSid(v10, v18) )
            goto LABEL_26;
        }
        else if ( v18 )
        {
          goto LABEL_26;
        }
        if ( v12 == v17[3] )
        {
          v20 = (_QWORD *)*v17;
          if ( *(_QWORD **)(*v17 + 8LL) != v17 )
            goto LABEL_49;
          v21 = (_QWORD *)v17[1];
          if ( (_QWORD *)*v21 != v17 )
            goto LABEL_49;
          *v21 = v20;
          v20[1] = v21;
          v22 = (_QWORD *)v33;
          if ( *(_QWORD ***)v33 != &v32 )
            goto LABEL_49;
          v17[1] = v33;
          *v17 = &v32;
          *v22 = v17;
          *(_QWORD *)&v33 = v17;
        }
LABEL_26:
        v17 = v19;
      }
      while ( v19 != a2 );
    }
    v4 = v37;
    v23 = EQoSpBuildFinalPacketTable((__int64 *)&v32, v13, v37);
    EQoSpCleanupScratchTable(&v32);
    if ( v23 < 0 )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v26 = 11;
        goto LABEL_38;
      }
      return (unsigned int)v23;
    }
    v5 = v36;
  }
  v14 = EQoSCreatePolicyTable(v10, v11, &v35);
  if ( v14 >= 0 )
  {
    v15 = v31;
    v16 = *(__int64 **)(v31 + 8);
    if ( *v16 != v31 )
      goto LABEL_49;
    v13 = (__int64)v35;
    *v35 = v31;
    *(_QWORD *)(v13 + 8) = v16;
    *v16 = v13;
    *(_QWORD *)(v15 + 8) = v13;
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF__sid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_550255cdcb1a31b38225cac0dfe30cb8_Traceguids,
      (char *)v10,
      v14);
  }
  return (unsigned int)v14;
}
