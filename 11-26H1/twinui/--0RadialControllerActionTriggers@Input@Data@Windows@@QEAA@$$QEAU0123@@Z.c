/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18023EF08
 * Callers:
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18023DE1C (--$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18023EFA8 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *result; // rax

  v2 = *a2;
  v4 = a2[2];
  v6 = a2[1];
  a2[2] = 0LL;
  a2[1] = 0LL;
  *a2 = 0LL;
  *a1 = v2;
  a1[1] = v6;
  a1[2] = v4;
  v7 = a2[4];
  v8 = a2[3];
  v9 = a2[5];
  a2[4] = 0LL;
  a2[3] = 0LL;
  a2[5] = 0LL;
  a1[3] = v8;
  a1[4] = v7;
  a1[5] = v9;
  v10 = a2[6];
  v11 = a2[8];
  v12 = a2[7];
  a2[8] = 0LL;
  a2[7] = 0LL;
  a2[6] = 0LL;
  a1[6] = v10;
  result = a1;
  a1[7] = v12;
  a1[8] = v11;
  return result;
}
