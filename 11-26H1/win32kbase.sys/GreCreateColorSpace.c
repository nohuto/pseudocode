/*
 * XREFs of ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 * Callers:
 *     bInitICM
 *     NtGdiCreateColorSpace
 * Callees:
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?AllocateObject@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 *     ?FreeObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAXK@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     EngSetLastError
 *     HmgDecrementShareReferenceCount
 *     PushThreadGuardedObject
 */

struct HOBJ__ *__fastcall GreCreateColorSpace(struct _LOGCOLORSPACEEXW *a1)
{
  struct HOBJ__ *v1; // rsi
  struct Gre::Base::SESSION_GLOBALS *v3; // rbp
  unsigned __int64 Object; // rdi
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]
  char v8; // [rsp+58h] [rbp-10h]

  v1 = 0LL;
  if ( *(_DWORD *)a1 == 1347637059 && *((_DWORD *)a1 + 1) == 1024 && *((_DWORD *)a1 + 2) == 588 )
  {
    v3 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(a1) + 88);
    Object = AllocateObject(v3, 616LL, 9LL);
    if ( Object )
    {
      memset(v6, 0, sizeof(v6));
      PushThreadGuardedObject(
        v6,
        (__int64)v6,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v7 = 0LL;
      v8 = 0;
      v1 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v6, v3, (struct OBJECT *)Object, 9u, 2);
      if ( v1 )
      {
        *(_DWORD *)(Object + 24) = *(_DWORD *)a1;
        *(_DWORD *)(Object + 28) = *((_DWORD *)a1 + 1);
        *(_DWORD *)(Object + 32) = *((_DWORD *)a1 + 2);
        *(_DWORD *)(Object + 36) = *((_DWORD *)a1 + 3);
        *(_DWORD *)(Object + 40) = *((_DWORD *)a1 + 4);
        *(_OWORD *)(Object + 44) = *(_OWORD *)((char *)a1 + 20);
        *(_OWORD *)(Object + 60) = *(_OWORD *)((char *)a1 + 36);
        *(_DWORD *)(Object + 76) = *((_DWORD *)a1 + 13);
        *(_DWORD *)(Object + 80) = *((_DWORD *)a1 + 14);
        *(_DWORD *)(Object + 84) = *((_DWORD *)a1 + 15);
        *(_DWORD *)(Object + 88) = *((_DWORD *)a1 + 16);
        StringCchCopyW((char *)(Object + 92), 260LL, (char *)a1 + 68);
        *(_DWORD *)(Object + 612) = *((_DWORD *)a1 + 147);
        HmgDecrementShareReferenceCount((__int64)v3, (int *)Object);
      }
      else
      {
        FreeObject((char **)v3, (char *)Object, 9LL);
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v6);
    }
    return v1;
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
