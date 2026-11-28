/*
 * XREFs of ??1exception@@UEAA@XZ_0 @ 0x18016461A
 * Callers:
 *     ??1bad_alloc@std@@UEAA@XZ @ 0x18016447C (--1bad_alloc@std@@UEAA@XZ.c)
 *     ??1out_of_range@std@@UEAA@XZ @ 0x180164494 (--1out_of_range@std@@UEAA@XZ.c)
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x1801644A0 (--_Ebad_alloc@std@@UEAAPEAXI@Z.c)
 *     ??_Glength_error@std@@UEAAPEAXI@Z @ 0x1801644E0 (--_Glength_error@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall exception::~exception(exception *this)
{
  __imp_??1exception@@UEAA@XZ(this);
}
