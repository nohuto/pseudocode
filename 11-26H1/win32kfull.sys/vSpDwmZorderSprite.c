/*
 * XREFs of ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 * Callers:
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     GreZorderSprite
 * Callees:
 *     DwmAsyncZorderSprite
 */

void __fastcall vSpDwmZorderSprite(__int64 a1, __int64 a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r8
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  Gre::Base *v11; // rcx
  Gre::Base *v12; // rdx
  Gre::Base **v13; // rax
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v15; // r8
  struct Gre::Base::SESSION_GLOBALS *v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  void *v21; // rax
  __int64 v22; // rax
  _OWORD v23[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  _OWORD v25[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+68h] [rbp-8h]

  memset(v23, 0, sizeof(v23));
  PushThreadGuardedObject(
    (__int64)v23,
    (__int64)v23,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v24 = 0LL;
  v5 = Gre::Base::Globals(v4);
  if ( a1 )
  {
    LOBYTE(v6) = 15;
    v24 = HmgLock((__int64)v5, a1, v6, 0LL);
  }
  memset(v25, 0, sizeof(v25));
  PushThreadGuardedObject(
    (__int64)v25,
    (__int64)v25,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v26 = 0LL;
  v8 = Gre::Base::Globals(v7);
  if ( a2 )
  {
    LOBYTE(v9) = 15;
    v10 = HmgLock((__int64)v8, a2, v9, 0LL);
    v26 = v10;
  }
  else
  {
    v10 = v26;
  }
  if ( v24 )
  {
    v11 = (Gre::Base *)((v24 + 24) & -(__int64)(v24 != 0));
    v12 = *(Gre::Base **)v11;
    if ( *(Gre::Base **)(*(_QWORD *)v11 + 8LL) == v11 )
    {
      v13 = *(Gre::Base ***)(((v24 + 24) & -(__int64)(v24 != 0)) + 8);
      if ( *v13 == v11 )
      {
        *v13 = v12;
        *((_QWORD *)v12 + 1) = v13;
        v14 = Gre::Base::Globals(v11);
        v15 = v26;
        v16 = v14;
        v17 = v24 + 24;
        if ( v26 )
        {
          v18 = (_QWORD *)(v17 & -(__int64)(v24 != 0));
          v15 = -v26;
          v19 = (_QWORD *)((v26 + 24) & -(__int64)(v26 != 0));
          v20 = *v19;
          if ( *(_QWORD **)(*v19 + 8LL) != v19 )
          {
            goto LABEL_10;
          }
          *v18 = v20;
          v18[1] = v19;
          *(_QWORD *)(v20 + 8) = v18;
          *v19 = v18;
          goto LABEL_12;
        }
        v22 = *((_QWORD *)v14 + 28) + 80LL;
        v18 = (_QWORD *)(v17 & -(__int64)(v24 != 0));
        v19 = *(_QWORD **)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) == v22 )
        {
          *v18 = v19;
          v18[1] = v22;
          v19[1] = v18;
          *(_QWORD *)v22 = v18;
LABEL_12:
          v21 = (void *)UserReferenceDwmApiPort(v19, v18, v15, v16);
          DwmAsyncZorderSprite(v21, a1, a2);
          v10 = v26;
          goto LABEL_13;
        }
      }
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_13:
  if ( v10 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(v10 + 12));
  }
  v26 = 0LL;
  PopThreadGuardedObject((__int64)v25);
  if ( v24 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(v24 + 12));
  }
  v24 = 0LL;
  PopThreadGuardedObject((__int64)v23);
}
