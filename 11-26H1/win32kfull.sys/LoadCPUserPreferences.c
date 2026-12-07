/*
 * XREFs of ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall LoadCPUserPreferences(struct _UNICODE_STRING *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  unsigned int ProfileValue; // eax
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // edx
  __int64 v15; // r8
  int v16; // ebx
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // ebx
  int v25; // edx
  __int64 v26; // r8
  int v27; // ebx
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // edx
  __int64 v33; // r8
  __int64 v34; // rcx
  int v35; // ebx
  int v36; // edx
  __int64 v37; // r8
  int v38; // ebx
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rcx
  int v43; // edx
  __int64 v44; // r8
  int v45; // edx
  int v46; // ecx
  __int64 v47; // r8
  int v48; // ebx
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  int v52; // ebx
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  int v56; // ebx
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  __int64 v60; // rcx
  int v61; // edx
  __int64 v62; // r8
  __int64 v63; // rcx
  int v64; // ebx
  int v65; // edx
  __int64 v66; // r8
  unsigned int v67; // ebx
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  __int64 v71; // rax
  _DWORD *v72; // rax
  __int64 v74; // [rsp+28h] [rbp-30h]
  __int64 v75; // [rsp+28h] [rbp-30h]
  __int64 v76; // [rsp+30h] [rbp-28h]
  __int64 v77; // [rsp+30h] [rbp-28h]
  int Src; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v76) = a2;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  LODWORD(v74) = 8;
  ProfileValue = FastGetProfileValue(
                   (__int64)a1,
                   *(unsigned int *)(UserSessionState + 68164),
                   *(_QWORD *)(UserSessionState + 68168),
                   0LL,
                   (__int64)&Src,
                   v74,
                   v76);
  if ( ProfileValue )
  {
    if ( ProfileValue > 8 )
    {
      ProfileValue = 8;
    }
    memmove((void *)(UserSessionState + 68148), &Src, ProfileValue);
  }
  v7 = UserSessionState + 68176;
  v8 = 29LL;
  do
  {
    LODWORD(v77) = a2;
    LODWORD(v75) = 4;
    if ( (unsigned int)FastGetProfileValue(
                         (__int64)a1,
                         *(unsigned int *)(v7 + 4),
                         *(_QWORD *)(v7 + 8),
                         0LL,
                         (__int64)&Src,
                         v75,
                         v77) )
    {
      *(_DWORD *)v7 = Src;
    }
    v7 += 16LL;
    --v8;
  }
  while ( v8 );
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040);
  v13 = *(_DWORD *)(v12 + 7004);
  v16 = (*(_DWORD *)(W32GetUserSessionState(v12, v14, v15) + 68148) ^ v13) & 4;
  v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 21040);
  *(_DWORD *)(v20 + 7004) ^= v16;
  v23 = *(_QWORD *)(W32GetUserSessionState(v20, v21, v22) + 21040);
  v24 = *(_DWORD *)(v23 + 7004);
  v27 = (*(_DWORD *)(W32GetUserSessionState(v23, v25, v26) + 68148) ^ v24) & 8;
  v31 = *(_QWORD *)(W32GetUserSessionState(v29, v28, v30) + 21040);
  *(_DWORD *)(v31 + 7004) ^= v27;
  v34 = *(_QWORD *)(W32GetUserSessionState(v31, v32, v33) + 21040);
  v35 = *(_DWORD *)(v34 + 7004);
  v38 = (*(_DWORD *)(W32GetUserSessionState(v34, v36, v37) + 68148) ^ v35) & 0x20;
  v42 = *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 21040);
  *(_DWORD *)(v42 + 7004) ^= v38;
  if ( (*(_DWORD *)(W32GetUserSessionState(v42, v43, v44) + 68144) & 0x20000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v46, v45, v47) + 21040), 0x80u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v46, v45, v47) + 21040), 0xFFFFFF7F);
  }
  v48 = *(_DWORD *)UPDWORDPointer(8198LL);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v49, v51) + 21040) + 7008LL) = v48;
  v52 = *(_DWORD *)UPDWORDPointer(8206LL);
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v54, v53, v55) + 21040) + 2228LL) = v52;
  v56 = *(_DWORD *)UPDWORDPointer(8208LL);
  v60 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 21040);
  *(_DWORD *)(v60 + 2232) = v56;
  v63 = *(_QWORD *)(W32GetUserSessionState(v60, v61, v62) + 21040);
  v64 = *(_DWORD *)(v63 + 7004);
  v67 = (*(_DWORD *)(W32GetUserSessionState(v63, v65, v66) + 68148) ^ v64) & 0x80000000;
  v71 = W32GetUserSessionState(v69, v68, v70);
  *(_DWORD *)(*(_QWORD *)(v71 + 21040) + 7004LL) ^= v67;
  EnforceColorDependentSettings();
  *(_DWORD *)UPDWORDPointer(8193LL) = 0x7FFFFFFF;
  if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
  {
    v72 = (_DWORD *)UPDWORDPointer(8248LL);
    *v72 &= ~2u;
  }
  return 1LL;
}
