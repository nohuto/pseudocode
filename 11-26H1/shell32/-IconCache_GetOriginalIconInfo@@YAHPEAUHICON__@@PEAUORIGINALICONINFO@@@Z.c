/*
 * XREFs of ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x1800348BC
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800341D8 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IconCache_GetOriginalIconInfo(HICON a1, struct ORIGINALICONINFO *a2)
{
  unsigned int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int64 result; // rax
  unsigned int v10; // esi
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    v4 = 0;
    v5 = 4LL;
    while ( v4 < 4 )
    {
      v6 = 536LL * (int)v4;
      if ( *(HICON *)((char *)&g_rgeh + v6) == a1 )
      {
        v7 = (_OWORD *)((char *)&g_rgeh + v6 + 8);
        do
        {
          *(_OWORD *)a2 = *v7;
          *((_OWORD *)a2 + 1) = v7[1];
          *((_OWORD *)a2 + 2) = v7[2];
          *((_OWORD *)a2 + 3) = v7[3];
          *((_OWORD *)a2 + 4) = v7[4];
          *((_OWORD *)a2 + 5) = v7[5];
          *((_OWORD *)a2 + 6) = v7[6];
          v8 = v7[7];
          v7 += 8;
          *((_OWORD *)a2 + 7) = v8;
          a2 = (struct ORIGINALICONINFO *)((char *)a2 + 128);
          --v5;
        }
        while ( v5 );
        result = 1LL;
        *(_OWORD *)a2 = *v7;
        return result;
      }
      ++v4;
    }
  }
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= 6 )
      break;
    v13 = 0LL;
    v12 = Global_WindowsStorage_Untyped_rgshil();
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v12 + 8LL * v11))(
           *(_QWORD *)(v12 + 8LL * v11),
           &GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad,
           &v13) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, HICON, char *))(*(_QWORD *)v13 + 72LL))(v13, a1, (char *)a2 + 520) )
        v10 = 2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ++v11;
  }
  while ( !v10 );
  return v10;
}
