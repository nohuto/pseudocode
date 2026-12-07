/*
 * XREFs of ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 * Callers:
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?hlsurfCreateLogicalSurfaceObject@@YAPEAUHLSURF__@@QEAUHDEV__@@KPEAU_CD_HLSURF_CREATIONCONTEXT@@@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?SetLogicalSurface@DWMSPRITE@@QEAAXPEAUHDEV__@@PEAVSFMLOGICALSURFACE@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     __security_check_cookie
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall hspCreateDwmSpriteObj(Gre::Base *a1, __int64 a2, Gre::Base *a3, int a4)
{
  int v4; // r12d
  __int64 v7; // rbx
  struct Gre::Base::SESSION_GLOBALS *v8; // r15
  __int64 Object; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  Gre::Base *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  RTL_GENERIC_TABLE *v21; // rcx
  __int64 LogicalSurfaceObject; // rsi
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  __int64 v25; // r8
  HDEV v26; // rdx
  HDEV v27; // rdx
  __int64 NeighborSprite; // r12
  Gre::Base *v30; // rcx
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  __int64 v32; // r8
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  BOOLEAN NewElement[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v38; // [rsp+24h] [rbp-DCh]
  __int128 v39; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v40; // [rsp+38h] [rbp-C8h]
  struct SFMLOGICALSURFACE *v41; // [rsp+48h] [rbp-B8h]
  int v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  _OWORD v44[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+80h] [rbp-80h]
  char v46; // [rsp+88h] [rbp-78h]
  _QWORD Buffer[2]; // [rsp+90h] [rbp-70h] BYREF
  Gre::Base *v48; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-58h]
  _BYTE v50[96]; // [rsp+C0h] [rbp-40h] BYREF

  v38 = a4;
  v49 = 0LL;
  v4 = a4;
  v43 = a2;
  v7 = 0LL;
  v8 = Gre::Base::Globals(a1);
  Object = AllocateObject((__int64)v8, 160LL, 15LL);
  v10 = Object;
  if ( !Object )
  {
    return v7;
  }
  v11 = (_QWORD *)(Object + 24);
  NewElement[0] = 0;
  *(_QWORD *)(Object + 32) = Object + 24;
  *(_QWORD *)(Object + 24) = Object + 24;
  v12 = *((_QWORD *)v8 + 28);
  v44[0] = 0LL;
  ++*(_DWORD *)(v12 + 96);
  v44[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)v44,
    (__int64)v44,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v13) = 15;
  v45 = 0LL;
  v46 = 0;
  if ( !HmgInsertObjectInternal((__int64)v8, v10, 9LL, v13) )
  {
LABEL_14:
    if ( NewElement[0] )
    {
      goto LABEL_15;
    }
    goto LABEL_21;
  }
  v15 = *(_QWORD *)v10;
  LOBYTE(v14) = 15;
  v45 = v10;
  NewElement[0] = 1;
  HmgMarkUndeletable(v15, v14);
  v16 = *((_QWORD *)v8 + 28);
  v17 = *(Gre::Base **)(v16 + 144);
  if ( v17 )
  {
    NeighborSprite = hspGetNeighborSprite(v17, 0, 0);
    if ( NeighborSprite )
    {
      v39 = 0LL;
      v40 = 0LL;
      PushThreadGuardedObject(
        (__int64)&v39,
        (__int64)&v39,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v41 = 0LL;
      v31 = Gre::Base::Globals(v30);
      LOBYTE(v32) = 15;
      v41 = (struct SFMLOGICALSURFACE *)HmgLock((__int64)v31, NeighborSprite, v32, 0LL);
      v33 = ((unsigned __int64)v41 + 24) & -(__int64)(v41 != 0LL);
      v34 = *(_QWORD *)v33;
      if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) == v33 )
      {
        *v11 = v34;
        *(_QWORD *)(v10 + 32) = v33;
        *(_QWORD *)(v34 + 8) = v11;
        *(_QWORD *)v33 = v11;
        if ( v41 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)v41 + 6);
        }
        v41 = 0LL;
        PopThreadGuardedObject((__int64)&v39);
        goto LABEL_7;
      }
    }
    else
    {
      v35 = *((_QWORD *)v8 + 28) + 80LL;
      v36 = *(_QWORD *)v35;
      if ( *(_QWORD *)(*(_QWORD *)v35 + 8LL) == v35 )
      {
        *v11 = v36;
        *(_QWORD *)(v10 + 32) = v35;
        *(_QWORD *)(v36 + 8) = v11;
        *(_QWORD *)v35 = v11;
LABEL_7:
        v4 = v38;
        goto LABEL_8;
      }
    }
LABEL_5:
    __fastfail(3u);
  }
  v18 = *(_QWORD **)(v16 + 88);
  v19 = v16 + 80;
  if ( *v18 != v19 )
  {
    goto LABEL_5;
  }
  *v11 = v19;
  *(_QWORD *)(v10 + 32) = v18;
  *v18 = v11;
  *(_QWORD *)(v19 + 8) = v11;
LABEL_8:
  if ( a1 )
  {
    v20 = *(_QWORD *)v10;
    *(_QWORD *)(v10 + 40) = a1;
    v21 = (RTL_GENERIC_TABLE *)*((_QWORD *)v8 + 28);
    Buffer[1] = v20;
    Buffer[0] = a1;
    RtlInsertElementGenericTable(v21, Buffer, 0x10u, NewElement);
  }
  if ( NewElement[0] )
  {
    EtwDwmSpriteCreateEvent((__int64)a1, *(_QWORD *)v10);
    v48 = a1;
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v50);
    LogicalSurfaceObject = hlsurfCreateLogicalSurfaceObject(
                             a3,
                             (unsigned int)(v4 != 0) + 4,
                             (struct _CD_HLSURF_CREATIONCONTEXT *)&v48);
    if ( LogicalSurfaceObject )
    {
      v39 = 0LL;
      v40 = 0LL;
      PushThreadGuardedObject(
        (__int64)&v39,
        (__int64)&v39,
        (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
      v41 = 0LL;
      v42 = 0;
      v24 = Gre::Base::Globals(v23);
      LOBYTE(v25) = 18;
      v41 = (struct SFMLOGICALSURFACE *)HmgLock((__int64)v24, LogicalSurfaceObject, v25, 0LL);
      DWMSPRITE::SetLogicalSurface((DWMSPRITE *)v10, v26, v41);
      SFMLOGICALSURFACEREF_vDestructor((__int64)&v39);
      PopThreadGuardedObject((__int64)&v39);
    }
    else
    {
      NewElement[0] = 0;
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v50);
    goto LABEL_14;
  }
LABEL_21:
  _InterlockedAdd16((volatile signed __int16 *)(v10 + 12), 1u);
LABEL_15:
  if ( v45 && !v46 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(v45 + 12));
  }
  PopThreadGuardedObject((__int64)v44);
  if ( NewElement[0] )
  {
    GreInitializePushLock(v10 + 88);
    v7 = *(_QWORD *)v10;
    *(_QWORD *)(v10 + 48) = v43;
  }
  else
  {
    LOBYTE(v27) = 1;
    vspDestroyDwmSpriteObjInternal(a3, v27, (struct DWMSPRITE *)v10);
  }
  return v7;
}
