/*
 * XREFs of GreCreateCompatibleDC
 * Callers:
 *     InitUserScreen
 *     NtGdiCreateCompatibleDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreCreateCompatibleDC(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  char *v3; // rax
  __int64 v4; // rcx
  __int64 CompatibleDC; // rbx
  __int64 v7; // [rsp+20h] [rbp-19h] BYREF
  int v8; // [rsp+28h] [rbp-11h]
  __int64 v9; // [rsp+30h] [rbp-9h]
  __int64 v10; // [rsp+38h] [rbp-1h]
  char v11[32]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v12; // [rsp+60h] [rbp+27h] BYREF
  __int128 v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+80h] [rbp+47h]
  __int16 v15; // [rsp+88h] [rbp+4Fh]

  v9 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)v11);
  v12 = 0LL;
  v13 = 0LL;
  CurrentThread = GreGetCurrentThread();
  *(_QWORD *)&v13 = &v7;
  *((_QWORD *)&v13 + 1) = UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic;
  if ( CurrentThread )
  {
    v3 = (char *)CurrentThread + 88;
    v4 = *(_QWORD *)v3;
    if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v12 = *(_QWORD *)v3;
    *((_QWORD *)&v12 + 1) = v3;
    *(_QWORD *)(v4 + 8) = &v12;
    *(_QWORD *)v3 = &v12;
  }
  else
  {
    *((_QWORD *)&v12 + 1) = &v12;
    *(_QWORD *)&v12 = &v12;
  }
  v14 = a1;
  v15 = 1;
  CompatibleDC = GrepCreateCompatibleDC((struct OPTAPIDCOBJ *)&v7);
  v7 &= -(__int64)((_BYTE)v15 != 0);
  PopThreadGuardedObject(&v12);
  DCOBJ::~DCOBJ((DCOBJ *)&v7);
  return CompatibleDC;
}
