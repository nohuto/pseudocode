/*
 * XREFs of ??1exception@@UEAA@XZ_0 @ 0x1800DD9DA
 * Callers:
 *     ??1bad_function_call@std@@UEAA@XZ @ 0x18008D10C (--1bad_function_call@std@@UEAA@XZ.c)
 *     ??_Eruntime_error@std@@UEAAPEAXI@Z @ 0x18008D140 (--_Eruntime_error@std@@UEAAPEAXI@Z.c)
 *     ??1bad_alloc@std@@UEAA@XZ @ 0x1800DCDD4 (--1bad_alloc@std@@UEAA@XZ.c)
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x1800DCDF0 (--_Ebad_alloc@std@@UEAAPEAXI@Z.c)
 *     ??_Glength_error@std@@UEAAPEAXI@Z @ 0x1800DCE30 (--_Glength_error@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall exception::~exception(exception *this)
{
  __imp_??1exception@@UEAA@XZ(this);
}
